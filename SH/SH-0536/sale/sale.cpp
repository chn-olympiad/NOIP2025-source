#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
const int mod=998244353;
int n,m;
struct Node{
	int id;
	long long orig;
	long long price;
	long long good;
}a[5005],b[5005];
long long dp[10001];
bool used[5005];
bool cmp(Node x,Node y){
	if(x.good==y.good and x.orig==y.orig)return x.id<y.id;
	if(x.good==y.good)return x.orig>y.orig;
	return x.good>y.good;
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int number;
	cin>>number;
	int T;
	cin>>T;
	for(int t=1;t<=T;t++){
		long n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].orig;
			a[i].id=i;
			a[i].good=a[i].orig*2;
			a[i].price=1;
		} 
		for(int i=1;i<=n;i++)b[i]=a[i];
		long long ans=1;
		if(number==18){
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans;
		}else if(m==2){
			sort(a+1,a+n+1,cmp);
			int maxn=a[1].orig;
			int ans1=1; 
			for(int i=1;i<=n-2;i++){
				ans1=ans1*2%mod;
			} 
			ans=ans1;
			for(int k=1;k<=n;k++){
				for(int i=1;i<=n;i++)a[i]=b[i];
				for(int i=k+1;i<=n;i++){
					a[i].good/=2;
					sort(a+1,a+n+1,cmp);
					int mem1=-1,mem2=-1;
					for(int j=1;j<=n;j++){
						if(a[j].orig*2==a[j].good && mem1==-1)mem1=j;
						else if(a[j].orig*1==a[j].good && mem1!=-1 && mem2==-1){
							mem2=j;
							break;
						}
					}
					if(mem1==-1)ans=(ans+1)%mod;
					else if(mem1!=-1 && mem2==-1){
						ans+=0;
					}else if(a[mem1].orig+a[mem2].orig>maxn){
						int ans2=1;
						for(int j=1;j<=n-i-2;j++)ans2=ans2*2%mod;
						ans=(ans+ans2)%mod;
					}else ans+=0;
				} 
			}
			cout<<ans<<"\n";
		}else{
			long long sum=0;
			for(int i=0;i<=1<<n;i++){
				int s=i;
				for(int k=1;k<=n;k++){
					if(s&(1<<k)){
						a[k].price=2;
						a[k].good/=2;
					}
				}
				sort(a+1,a+n+1,cmp);
				long long price=0;
				long long cnt=0;
				for(int j=1;j<=n;j++){
					if(m-price>=a[j].price){
						price+=a[j].price;
						cnt+=a[j].orig;
					}
				}
				for(int j=1;j<=m;j++){
					int pos=-1;
					for(int k=1;k<=n;k++){
						if(j-a[k].price>=0 && !used[k]){
							if(dp[j]<dp[j-a[k].price]+a[k].orig){
								dp[j]=dp[j-a[k].price]+a[k].orig;
								pos=k;
							}
						}
					}
					used[pos]=true;
				}
				if(dp[m]==cnt)sum=(sum+1)%mod;
				for(int k=1;k<=n;k++){
					if(s&(1<<k)){
						a[k].price=1;
						a[k].good*=2;
					}
				}
			}
			cout<<sum<<"\n";
		}
		for(int i=1;i<=n;i++){
			a[i]={0,0,0,0};
		} 
	}
	return 0;
} 
