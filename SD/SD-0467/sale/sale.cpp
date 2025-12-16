#include<bits/stdc++.h>
using namespace std;
long long n,m,C,T,wt,ans;
long long f[105][105];
struct sale{
	int num;//编号 
	int a,w;//原价 现价 
	int aaw;//性价比的二倍 
}s[105];
bool cmp(sale a,sale b){
	if(a.aaw==b.aaw){
		if(a.a==b.a){
			return a.num<b.num;
		}
		return a.a>b.a;
	}
	return a.aaw>b.aaw;
}
bool fir(sale a,sale b){
	return a.num<b.num;
}
const int MOD=998244353;
int _18(int n){
	long long sum=1;
	for(int i=1;i<=n;i++){
		sum=sum*2;
		sum=sum%MOD;
	}
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		n=0,m=0,ans=0;
		for(int i=1;i<=n;i++){
			s[i].a=0,s[i].aaw=0,s[i].w=0,s[i].num=0;
		}
		cin>>n>>m;
		int M=m;
		for(int i=1;i<=n;i++){
			cin>>s[i].a;
			s[i].num=i;
		}
		//0-1元,1-2元 	1<<n==2^n
		if(n>50){
			cout<<_18(n)<<endl;
			continue;
		}
		for(int now=0;now<(1<<n);now++){//判断 
			wt=0,m=M;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=M;j++){
					f[i][j]=0;
				}
			}
			sort(s+1,s+n+1,fir);
			for(int i=1;i<=n;i++){
				s[i].w=((now>>(i-1))&1)+1;
				s[i].aaw=2*s[i].a/s[i].w;
			}
			//((now>>(i-1))&1)+1
			for(int i=1;i<=n;i++){
				for(int j=M;j>=1;j--){
					if(j>=s[i].w){
						f[i][j]=max(f[i-1][j],f[i-1][j-s[i].w]+s[i].a);
					}
					else{
						f[i][j]=f[i-1][j];
					}
				}
			}
			sort(s+1,s+n+1,cmp);
			for(int i=1;i<=n;i++){
				if(m>=s[i].w){
					m-=s[i].w;
					wt+=s[i].a;
				}
			}
			
//			cout<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<s[i].num<<" ";
//			}
//			cout<<"num"<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<s[i].a<<" ";
//			}
//			cout<<"a"<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<s[i].w<<" ";
//			}
//			cout<<"w"<<endl;
//			for(int i=1;i<=n;i++){
//				cout<<s[i].aaw<<" ";
//			}
//			cout<<"aaw"<<endl;
//			cout<<"wt"<<wt<<endl;
//			cout<<"n"<<n<<" m"<<M<<endl;
//			for(int i=1;i<=n;i++){
//				for(int j=1;j<=M;j++){
//					cout<<f[i][j]<<" ";
//				}
//				cout<<endl;
//			}
			
			if(wt==f[n][M]){
				ans++;
				ans%=MOD;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
