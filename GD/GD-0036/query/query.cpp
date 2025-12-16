#include <bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const ll inf=1e18;
int n,a[50005],q,qu[50005];
ll ans[50005],mx[17][18][50005],s[50005],vl[50005],vr[50005],res[50005];
void calc(int l,int r){
	for(int i=1;i<=n;i++) ans[i]=vl[i]=vr[i]=-inf;
	int head=1,tail=0;
	for(int i=1;i<=n;i++){
		if(i>=l){
			while(head<=tail&&s[qu[tail]]>=s[i-l]) tail--;
			qu[++tail]=i-l;
		}
		while(head<=tail&&qu[head]<i-r) head++;
		if(head<=tail) vr[i]=s[i]-s[qu[head]];
	}
	head=1,tail=0;
	for(int i=n-1;~i;i--){
		if(i+l<=n){
			while(head<=tail&&s[qu[tail]]<=s[i+l]) tail--;
			qu[++tail]=i+l;
		}
		while(head<=tail&&qu[head]>i+r) head++;
		if(head<=tail) vl[i+1]=s[qu[head]]-s[i];
	}
	head=1,tail=0;
	for(int i=1;i<=n;i++){
		while(head<=tail&&qu[head]<=i-l) head++;
		while(head<=tail&&vl[qu[tail]]<=vl[i]) tail--;
		qu[++tail]=i,ans[i]=max(ans[i],vl[qu[head]]);
	}
	head=1,tail=0;
	for(int i=n;i;i--){
		while(head<=tail&&qu[head]>=i+l) head++;
		while(head<=tail&&vr[qu[tail]]<=vr[i]) tail--;
		qu[++tail]=i,ans[i]=max(ans[i],vr[qu[head]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=0;(1<<i+1)<=n;i++){
		calc(1<<i,1<<i+1);
		for(int j=1;j<=n;j++)
			mx[i][i+1][j]=ans[j];
	} 
	for(int i=0;(1<<i+1)<=n;i++)
		for(int j=i+2;(1<<j)<=n;j++)
			for(int k=1;k<=n;k++)
				mx[i][j][k]=max(mx[i][j-1][k],mx[j-1][j][k]);
	cin>>q;
	for(int l,r;q--;){
		cin>>l>>r;
		ull rs=0;
		if(2*l>=r){
			calc(l,r);
			for(int i=1;i<=n;i++)
				rs^=1ull*ans[i]*i;
			cout<<rs<<'\n';
			continue;
		}
		int x=__lg(2*l-1),y=__lg(r);
		if(x<y) for(int i=1;i<=n;i++)
			res[i]=mx[x][y][i];
		else for(int i=1;i<=n;i++) res[i]=-inf;
		calc(l,1<<x);
		for(int i=1;i<=n;i++) res[i]=max(res[i],ans[i]);
		calc(1<<y,r);
		for(int i=1;i<=n;i++) res[i]=max(res[i],ans[i]);
		for(int i=1;i<=n;i++)
			rs^=1ull*res[i]*i;
		cout<<rs<<'\n';
	}
	return 0;
}
