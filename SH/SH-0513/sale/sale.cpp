#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=5005;
const int MOD=998244353;
int c,t;
int n,m;
int a[MAXN];
struct node{
	int w;
	int org;
	double x;
}xjb[MAXN];
bool cmp(node a,node b){
	if(a.x==b.x)return a.org>b.org;
	return a.x>b.x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bool flag=0;//pf
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=2;i<=n;i++){
			if(a[i]!=a[i-1])flag=1;
		}
		int cnt=1;
		for(int i=1;i<=n;i++){
			cnt*=2;
			cnt%=MOD;
		}
		if(!flag){
			cout<<cnt<<endl;
			continue ;
		}
		long long sum=0;
		int tempm=m;
		for(int k=0;k<(1<<n);k++){
			m=tempm;
			for(int j=1;j<=n;j++){
				int temp=1;
				if((k&(1<<(j-1))))temp++;
				xjb[j]={temp,a[j],(a[j]*1.0)/(temp*1.0)};
			}
			sort(xjb+1,xjb+n+1,cmp);
			int temp=0;
			//cout<<k<<endl;
			//for(int i=1;i<=n;i++)cout<<xjb[i].org<<' '<<xjb[i].w<<' '<<xjb[i].x<<endl;
			for(int i=1;i<=n;i++){
				//cout<<m<<endl;
				if(m>=xjb[i].w){
					m-=xjb[i].w;
					if(xjb[i].w==1)temp=xjb[i].org;
				}
				else{
					if(m==1){
						bool f=0;
						for(int j=i+1;j<=n;j++)if(xjb[j].w==1){
							if(xjb[j].org+temp<xjb[i].org){sum++;f=1;}
							break ; 
						}
						if(f==0&&xjb[i].org>temp){sum++;}
					}
					break ;
				}
			}
			//cout<<endl;
		}
		//cout<<sum<<endl;
		cout<<(cnt-sum)%MOD<<endl;
	}
	return 0;
}
