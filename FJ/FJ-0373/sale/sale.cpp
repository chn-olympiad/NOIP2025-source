#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const long long Z=998244353; 
long long a[N]; 

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,T;
	cin>>c>>T;
	while(T--){
		long long mx=-1;
		int cnt=1;
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++){
			if(a[i]==mx)cnt++;
		}
		if((c>=7&&c<=9)||(c>=14&&c<=15)){
			long long ans1=1,ans2=1,ans3=1;
			double k=mx/2.0;
			int num=0;
			for(int i=1;i<=cnt;i++)ans1=(ans1*2)%Z;
			ans1--;
			for(int i=cnt+1;i<=n;i++){
				ans1=(ans1*2)%Z;
			}
			////////
			for(int i=1;i<=n;i++){
				if(a[i]!=mx&&a[i]>k)num++;
			}
			for(int i=1;i<=num;i++)
				ans2=(ans2*2)%Z;
			ans2--;
			for(int i=1;i<=n-cnt-num;i++)
				ans2=(ans2*2)%Z;
			cout<<(ans1+ans2+1)%Z<<"\n";
		}
		
		else{
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans*2)%Z;
			}
			cout<<ans<<"\n";
		}
	}
	
	return 0;
} 
