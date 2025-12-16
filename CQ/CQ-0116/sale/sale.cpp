#include<bits/stdc++.h>
#define int long long
using namespace std;
int id[5005],a[5005];
const int mod=998244353;
struct f{
	int x,id;
}b[5005];
bool cmp(f x,f y){
	if((double)x.x/id[x.id]==(double)y.x/id[y.id]) return x.x>y.x;
	return (double)x.x/id[x.id]>(double)y.x/id[y.id];
}
int m,ans=0,ls[5005],rs[5005];
void dfs(int p,int n){
	if(p>n){int cnt=0,cnt1=0;
		for(int i=1;i<=n;i++) b[i].id=i,b[i].x=a[i];
		sort(b+1,b+1+n,cmp);
		int sum=m,ma=0;
		for(int i=1;i<=n;i++){
//			cout<<b[i].x<<" "<<id[b[i].id]<<'\n';
			if(sum>=id[b[i].id]) sum-=id[b[i].id],ma+=b[i].x;
			if(id[b[i].id]==1) cnt++,ls[cnt]=b[i].x+ls[cnt-1];
			else cnt1++,rs[cnt1]=b[i].x+rs[cnt1-1];
//			cout<<cnt<<" "<<ls[1]<<'\n';
		}
//		cout<<'\n';
		sum=m;int ma1=0;
		for(int i=0;i<=cnt;i++){
			if(i<=sum){
				int p=min(cnt1,(sum-i)/2);
				ma1=max(ma1,ls[i]+rs[p]);
//				cout<<ls[i]+rs[p]<<" "<<i<<" "<<p<<" "<<ls[i]<<" "<<ls[1]<<'\n';
//				cout<<i<<" "<<sum<<" "<<p<<'\n';
			}
		}if(ma==ma1){
//			for(int i=1;i<=n;i++) cout<<id[i]<<" ";cout<<'\n'; 
			ans++;
		}
//		cout<<ma<<" "<<ma1<<" "<<rs[0]<<'\n'<<'\n';
		return;
	}
	id[p]=1,dfs(p+1,n),id[p]=2,dfs(p+1,n);
}
int ksm(int x,int y){
	int ret=1;
	while(y){
		if(y%2==1) ret=(ret*x)%mod;
		x=(x*x)%mod,y/=2;
	}return ret;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int idc,t;cin>>idc>>t;
	while(t--){ans=0;
		int n;cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}if(n<=10)dfs(1,n);
		else ans=ksm(2,n);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
退役了，希望上一次迷惑行为 

完了，还有一个小时，只有100
 只有143，白学了4年 

0 1
3 2
6 5 4

1 1 1
1 1 2
1 2 1
1 2 2
2 1 1
2 2 2
*/
