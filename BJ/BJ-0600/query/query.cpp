#include<bits/stdc++.h>
using namespace std;
const int MAXN=3005;
unsigned long long a[MAXN],n,q,m[MAXN][MAXN],sum;
unsigned long long st[MAXN][MAXN][20];
void stt(int id){
	for(int i=1;i<=n;i++)st[id][i][0]=m[id][i];
	for(int i=1;i<=20;i++){
		for(int j=1;j<=n;j++){
			st[id][j][i]=max(st[id][j][i-1],st[id][j+(1<<(i-1)][i-1];
		}
	}
}
unsigned long long query(int id,int l,int r){
	int x=log2(r-l+1);
	return max(st[id][l][x],st[id][r-x+1][x]);
}
int main(){
freopen("query.in","r",stdin);
freopen("query.out","w",stdout);
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sum+=a[i];
	for(int i=1;i<=n;i++){
		int l=1,r=n;
		unsigned long long tmp=sum;
		for(int j=n;j>=1;j--){
			m[i][j]=tmp;
			unsigned long long cnt=INT_MAX;
			if(l!=i)cnt=min(cnt,a[l]);
			if(r!=i)cnt=min(cnt,a[r]);
			sum-=cnt;
			if(cnt==a[l]&&l!=i)l++;
			else r--;
		}
	}
	for(int i=1;i<=n;i++){
		stt(i);
	}
	for(int i=1;i<=q;i++){
		unsigned long long ans=0;
		int l,r;
		cin>>l>>r;
		for(int j=1;j<=n;j++)ans+=j*query(1,l,r);
		cout<<ans<<endl;
	}
	return 0;
}
