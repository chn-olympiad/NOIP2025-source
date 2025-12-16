#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll N=50001;
ll n,a[N],sum[N],q,q2[N],head,tail,p[N],maxn2[N],maxn3[105][N];
ll maxn4[N][33][33];
void f(int len){
	for(int j=len;j<=n;j++){
		p[j]=sum[j]-sum[j-len];
	}
	head=1;
	tail=0;
	for(int j=n;j>=1;j--){
		if(j>=len){
			while(head<=tail&&p[q2[tail]]<=p[j])--tail;
			q2[++tail]=j;
		}
		if(q2[head]-j>=len)++head;
		maxn2[j]=max(maxn2[j],p[q2[head]]);
	}
}
void f2(int len){
	for(int j=len;j<=n;j++){
		p[j]=sum[j]-sum[j-len];
	}
	head=1;
	tail=0;
	for(int j=n;j>=1;j--){
		if(j>=len){
			while(head<=tail&&p[q2[tail]]<=p[j])--tail;
			q2[++tail]=j;
		}
		if(q2[head]-j>=len)++head;
		maxn3[len][j]=p[q2[head]];
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>n;
	for(int i=1;i<=n;i++){
		cin >>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=32;i++){
		f2(i); 
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++){
			maxn4[i][j][j-1]=-1e18;
			for(int k=j;k<=32;k++){
				maxn4[i][j][k]=max(maxn4[i][j][k-1],maxn3[k][i]);
			}
		}
	}
	cin >>q;
	while(q--){
		ll l,r;
		ull ans=0;
		cin >>l>>r;
		if(l==r){
			for(int i=1;i<=n;i++)maxn2[i]=-1e18;
			f(l);
			for(int i=1;i<=n;i++){
				ans^=((ull)(maxn2[i]))*(ull)i;
			}
			cout <<ans<<"\n";
			continue;
		}
		if(r<=32){
			for(int i=1;i<=n;i++)maxn2[i]=-1e18;
			for(int j=1;j<=n;j++){
				maxn2[j]=maxn4[j][l][r];
			}
			for(int i=1;i<=n;i++){
				ans^=((ull)(maxn2[i]))*(ull)i;
			}
			cout <<ans<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			ll maxn=-1e18;
			head=1;
			tail=0;
			for(int j=l;j-i+1<=r&&j<=n;j++){
				if(j-l<i){
					while(head<=tail&&sum[q2[tail]]>=sum[j-l])--tail;
					q2[++tail]=j-l;
				}
				if(j-q2[head]>r)++head;
//				cout <<sum[q2[head]]<<" "<<sum[j]<<" "<<j<<"\n";
				if(j>=i)maxn=max(maxn,sum[j]-sum[q2[head]]);
			}
//			cout <<maxn<<"\n";
			ans^=((ull)maxn)*(ull)i;
		}
		cout <<ans<<"\n";
	}
}
