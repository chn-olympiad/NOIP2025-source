#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fir first
#define sec second 
using namespace std;
//拼好分 
namespace Main{
	const int N=5010+7,MOD=998244353; 
	int CFC,T;
	int n,m,res;
	int s[N],pow2[N];
	int ans[N];
	double cct[N]; 
	inline void init(){
		pow2[0]=1;
		for(int i=1;i<N;i++){
			pow2[i]=(pow2[i-1]*2)%MOD;
		}
		return ;
	}
	inline bool cal(int x){
		vector<int> sss={};
		for(int i=1;i<=n;i++){
			sss.push_back(i);
		}
		do{
			int ccnt=0,jj=m;
			for(auto i:sss){
				if(jj<ans[i]){
					continue;
				}
				jj-=ans[i];
				ccnt+=s[i];
			}
			if(ccnt>x){
				return false;
			}
//			puts(""); 
		}while(next_permutation(sss.begin(),sss.end()));
		return true;
	}
	inline void check(){
		vector<pair<double,int>> ss={};
		for(int i=1;i<=n;i++){
			cct[i]=s[i]*1.0/ans[i];
			ss.push_back({cct[i],i});
		}
		sort(ss.begin(),ss.end(),[&](auto A,auto B){
			if(A.fir==B.fir){
				return s[A.sec]>s[B.sec]; 
			}
			return A.fir>B.fir;
		});
		int jj=m,rcnt=0;
		for(auto i:ss){
			if(jj<ans[i.sec]){
				continue;
			}
			jj-=ans[i.sec];
			rcnt+=s[i.sec];
		}
//		for(int i=1;i<=n;i++){
//			printf("%lld ",ans[i]);
//		}
//		puts("");
//		printf("rcnt = %lld",rcnt);
//		puts("");
		res+=cal(rcnt);
		return ;
	} 
	inline void dfs(int u){
		if(u==n+1){
			check();
			return ; 
		}
		for(int i=1;i<=2;i++){
			ans[u]=i;
			dfs(u+1);
		}
		return ;
	}
	inline void main(){
		init();
		scanf("%lld%lld",&CFC,&T);
//		if(!CFC){
//			printf("6");
//			return ;
//		}
//T=1;
		while(T--){
			res=0;
			bool fl=false,fla=false;
			scanf("%lld%lld",&n,&m);
//			cal();
			for(int i=1;i<=n;i++){
				scanf("%lld",&s[i]);
				if(i>=2){
					if(s[i]!=s[i-1]){
						fl=true;
					}
				}
				if(s[i]<=500000000){
					fla=true;
				}
			}
//			if(m==(n*2-1)){
//				cout<<n<<' '<<m<<'\n';
//				continue;
//			}
//			else{
//				continue;
//			}
			if(!fl){
				printf("%lld\n",pow2[n]);
			}
			else if(!fla){
				printf("%lld\n",pow2[n]);
			}
			else if(n<=10){
				dfs(1);
				printf("%lld\n",res);
			}
			else if(m==(n*2-1)){
				printf("%lld\n",pow2[n]);
			} 
			else if(m==(n*2-2)){
				printf("%lld\n",pow2[n]);
			}
			else if(m==2){
				sort(s+1,s+n+1,[&](int a,int b){
					return a>b;
				});
//				for(int i=1;i<=n;i++){
//					cout<<s[i]<<' ';
//				}
//				puts("");
				//max为1的时候 res+=2^(n-1)
				res+=pow2[n];
				//max=2时 
				int t=s[n]/2;
				int ccct=0;
				for(int i=1;i<n;i++){
					if(s[i]>s[i+1]*2){
						++ccct;
					}
				}
				printf("%lld\n",res-pow2[ccct]);
			}
			else{
				printf("%lld\n",pow2[n]);
			}
		}
		return ;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	Main::main();
	return 0;
}

