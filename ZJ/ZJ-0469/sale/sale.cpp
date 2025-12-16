#include<bits/stdc++.h>
using namespace std;
const int mod =998244353;
int n,m,mx;
int c,t;
int a[5010],ord[5010];
bool cmp(int x,int y){
	return x>y;
}
int bin_search(int x){
	int ret=x;
	int num=a[x];
	bool tg=num%2;
	for(int i=mx;i>=0;i--){
		if((1<<i)+ret<=n){
			if(tg==1){
				if(a[(1<<i)+ret]>=num/2+1){
					ret=(1<<i)+ret;
				}
			}else{
				if(a[(1<<i)+ret]>num/2){
					ret=(1<<i)+ret;
				}
			}
		}
	}
	return ret+1;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
	memset(a,0,sizeof(a));memset(ord,0,sizeof(ord));
	mx=0;
	int cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		if((1<<i)>n){
			mx=i;break;
		}
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		ord[i]=bin_search(i);
	}
	int r=m;
	for(int i=1;i<=n;i++){
		if(a[i]>a[ord[i]-1]){
			cout<<a[i]<<endl;
			int mrr=m-ord[i]+1;
			long long sum2=1;
			int r=n-ord[i]+1;
				while(r--){
					sum2<<=1;sum2%=mod;
				}//cout<<sum2<<endl;
			if(mrr>=0){
				if(mrr==0)cnt+=sum2;
			else{
				long long r=i-1;
				long long sum=1;
				int mrrr=r;
				while(r>0){
					sum*=r;r--;
				}
				while(mrr>0){
					sum/=mrr;mrr--;
				}
//				cout<<sum<<endl;
				cnt+=sum*sum2%mod;cnt%=mod;
			}
			}
			
		}
	}
	int ans=1;
	for(int i=1;i<=n;i++){
		ans<<=1;ans%=mod;
	}
	ans=(ans-cnt+mod)%mod;
	cout<<ans<<endl;
	}
	return 0;
}

