#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,MOD=998244353;
int T,n,m,cnt;
int a[N],dp[N];
struct Node{
	int val,id,cs;
}t[N];
bool cmp(Node a,Node b){
	if(a.val/a.cs==b.val/b.cs){
		if(a.val==b.val)return a.id<b.id;
		return a.val>b.val;
	}
	return a.val/a.cs>b.val/b.cs;
}
int fpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%MOD;
		b>>=1,a=a*a%MOD;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]*=2;
		}
		if(n>=40){
			cout<<fpow(2,n)<<'\n';
			continue;
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				t[j].val=a[j];
				t[j].id=j;
				if(i&(1<<j-1))t[j].cs=1;
				else t[j].cs=2;
			}
			for(int j=1;j<=n;j++){
				for(int k=m;k>=t[j].cs;k--)dp[k]=max(dp[k],dp[k-t[j].cs]+t[j].val);
			}
			sort(t+1,t+n+1,cmp);
			int sheng=m,ans=0;
			for(int j=1;j<=n;j++){
				if(sheng>=t[j].cs)sheng-=t[j].cs,ans+=t[j].val;
			}
			if(ans==dp[m])cnt++;
			for(int j=0;j<=m;j++)dp[j]=0;
		}
		cout<<cnt%MOD<<'\n';
		cnt=0;
	}
	return 0;
}
/*
0 1
3 2
1 3 5

6

0 1
2 3
3 2

4

0 1
7 3
2 2 2 2 2 2 2

128
*/
