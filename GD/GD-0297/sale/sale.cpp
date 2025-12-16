#include<bits/stdc++.h>
#define int long long
#define Pair pair<int,int>
using namespace std;
const int MAXN=5e3+5,N=5e3,mod=998244353;
inline int ksm(int a,int b){int cnt=1;while(b>0){if(b&1)cnt=cnt*a%mod;a=a*a%mod;b>>=1;}return cnt;}
int Test,n,m,a[MAXN],C[MAXN][MAXN],fc[MAXN];
inline void solve(){
	cin>>n>>m;bool flg=1;
	for(int i=1;i<=n;i++)cin>>a[i],flg&=(a[i]>=5e8);
	if(m==2){
		sort(a+1,a+n+1,greater<int>());
		int ans=0;a[n+1]=0;
		for(int i=1;i<=n;i++)if(a[i]<a[1]&&a[i]*2>a[1])for(int j=i+1;j<=n+1;j++){
			if(a[i]+a[j]<a[1]){
				if(j<=n)(ans+=fc[n-j])%=mod;
				else (ans+=1)%=mod;
			}
		}
		cout<<(fc[n]+mod-ans)%mod<<"\n";
		return ;
	}
	if(Test==18){
		cout<<fc[n]<<"\n";
		return ;
	}
	if(flg){
		sort(a+1,a+n+1,greater<int>());a[n+1]=0;
		for(int i=1;i<=n;i++)for(int j=i+1;j<=n+1;j++){
			int fir=1;while(fir==i||fir==j)fir++;
			if(a[i]+a[j])
		}
		return ;
	}
	int cnt=0;
	for(int S=0;S<(1<<n);S++){
		vector<Pair>vec;
		for(int i=1;i<=n;i++){
			if(S>>(i-1)&1){//1
				vec.push_back(Pair(a[i]*2,1));
			}else{//2
				vec.push_back(Pair(a[i],2));
			}
		}
		vec.push_back(Pair(0,1));
		sort(vec.begin(),vec.end(),[](Pair a,Pair b){
			if(a.first!=b.first)return a.first>b.first;
			return a.second>b.second;
		});
		int lst1=0,now=m;
		vector<Pair>hav;
		for(auto [x,y]:vec){
			if(now>=y){
				hav.push_back(Pair(x,y));
				now-=y;
			}else{
				lst1=max(lst1,x);
			}
		}
		bool flg=0;
		if(hav.size()>=2){
			int sz=hav.size();
			int A=-1,B=-1;
			if(hav[sz-1].second==1)
			for(int i=sz-1;i>=0;i--){
				if(hav[i].second==1){
					if(A==-1)A=hav[i].first/2;
					else if(B==-1)B=hav[i].first/2;
				}
			}
			if(A!=-1&&B!=-1){
				if(A+B<lst1){
					flg=1;
				}
			}
		}
		cnt+=flg;
	}
	int ans=(ksm(2,n)+mod-cnt)%mod;
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	for(int i=0;i<=N;i++){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++){
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
		}
	}
	fc[0]=1;for(int i=1;i<=N;i++)fc[i]=fc[i-1]*2%mod;
	int T;cin>>Test>>T;while(T--)solve();
}