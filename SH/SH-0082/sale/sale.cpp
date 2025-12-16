#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int C,t;
int n,m;
int a[5010];
pair<int,int> c[5010];
int ci[5010];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>t;
	ci[0]=1;
	for(int i=1;i<=5000;i++){
		ci[i]=ci[i-1]*2%mod;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]*=2;
		}
		if(m==2*n-1){
			cout<<ci[n]<<'\n';
			continue;
		}
		sort(a+1,a+n+1,greater<int>());
		int fang=0;
		for(int i=0;i<(1<<n);i++){
			int now=m,ans=0;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1))){
					c[j]={a[j],2};
				}else{
					c[j]={a[j]*2,1};
				}
				//cout<<c[j].second<<","<<c[j].first<<"B"; 
			}
			//cout<<'\n';
			sort(c+1,c+n+1,[](auto a,auto b){
				if(a.first!=b.first)return a.first>b.first;
				return a.second>b.second;
			});/*
			for(int j=1;j<=n;j++){
				cout<<c[j].first<<"A";
			}
			cout<<'\n';*/
			int flag=0,last=0,lastp=0;
			int err=0;
			for(int j=1;j<=n;j++){
				if(c[j].second==2){
					if(now>=2){
						ans+=c[j].first*2;
						now-=2;
					}else{
						flag=max(flag,c[j].first*2);//后面再买一个 1 而且二者加起来没有自己高就倒闭 
					}
				}else{
					if(now>=1){
						ans+=c[j].first;
						now--;
						if(flag){
							if(c[j].first+last<flag){
								err=1;
							}
						}else{
							last=c[j].first;lastp=j;
						}
					}
				}
			}
			if(now==1){
				if(lastp<n){
					if(c[lastp+1].first*2>last){
						err=1;
					}
				}
			}
			//cout<<ans<<'\n';
			int p[11];
			for(int i=1;i<=n;i++){
				p[i]=i;
			}
			int times=0;
			do{
				times++;
				//if(times>=100)break;
				int nowa=0;now=m;
				for(int j=1;j<=n;j++){
					if(c[p[j]].second==2){
						if(now>=2){
							now-=2;
							nowa+=c[p[j]].first*2;
						}
					}else{
						if(now){
							now--;
							nowa+=c[p[j]].first;
						}
					}
				}
				//cout<<nowa<<" ";
				if(nowa>ans){
					if(err==1){
						err=2;
						fang++;
					}else if(!err){
						//cout<<i<<'A';
						//return 0;
						//assert(0);
					}
				}
			}while(next_permutation(p+1,p+n+1));
			//cout<<'\n';
		}
		cout<<(1<<n)-fang<<'\n';
	}
}  
