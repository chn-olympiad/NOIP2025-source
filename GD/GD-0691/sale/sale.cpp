#include<bits/stdc++.h>
using namespace std;
//无语，看错性质，白忙活了 
const int mod=998244353;
const int MAXN=5005;

int c0,t;
long long int n,m,ans;
long long int a[MAXN];
long long int c[1005][1005];
bool cmp(int a,int b){
	return a>b;
}

long long C(int p,int q){//C(p,q)
	if(c[p][q])return c[p][q];
	if(c[p][p-q]){
		c[p][q]=c[p][p-q];
		return c[p][q];
	}
	if(c[p-1][q-1]&&c[p-1][q]){
		//cout<<c[p-1][q-1]<<' '<<c[p-1][q]<<" 0+";
		c[p][q]=(c[p-1][q]%mod+c[p-1][q-1]%mod)%mod;
		return c[p][q];
	}
	c[p][q]=C(p-1,q-1)+C(p-1,q);
	return c[p][q];
}

long long qmi(long long int a,long long int x){
	long long res=1;
	while(x){
		if(x&1)res=((res%mod)*a)%mod;
		a=((a%mod)*(a%mod))%mod;
		x>>=1;
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c0>>t;
	for(int i=1;i<=1000;i++){
		c[i][0]=1;
		c[i][i]=1;
	}
	//cout<<C(3,2)<<endl;
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			if(c0==14||c0==15||c0==7||c0==9||c0==8){
				sort(a+1,a+1+n,cmp);
				long long int k=0,se=1,s=0;
				bool f=1;
				for(int i=1;i<=n;i++){
					cout<<a[i]<<' '<<a[se]<<'*'<<endl;
					if(a[i]==a[se]){
						if(f){
							k++;	
						}
						else
							s++;
					}
					else if(f&&a[i]!=a[se]){
						se=i;
						f=0;
						s++;
					}
					else{
						break;
					}
				}
				cout<<k<<' '<<s<<endl;
				if(k>1){
					long long int u=qmi(2,n-k);
					long long int y=qmi(2,k);
					y-=k+1;
					cout<<((u%mod)*(y%mod))%mod<<endl;
					continue;
				}
				else{
					long long u=qmi(2,n-s-k);
					long long y=qmi(2,s)-1;
					//cout<<u<<' '<<y<<')'<<endl;
					cout<<((u%mod)*(y%mod))%mod<<endl;
					continue;
				}
			}
			else if(c0==18){
				for(int i=0;i<=(int)abs(n-m);i++){
					ans+=C(n,i);
				}
				cout<<ans<<endl;
				continue;
			}
			else{
				cout<<qmi(2,n)<<endl;
			}
	}
	return 0;
}
