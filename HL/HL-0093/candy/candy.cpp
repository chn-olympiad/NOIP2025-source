#include<bits/stdc++.h>
using namespace std;
long long m=0;int n=0;
#define N 100010
int a[N],b[N];
long long tmp=0;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;int bmin=1;
	for(int i = 1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];//cout<<i<<":  bmin"<<bmin<<"b[bmin]"<<b[bmin]<<"	b[i]"<<b[i]<<"\n";
		//if(b[i]<b[bmin]||(b[i]==b[bmin]&&a[i]<=a[bmin])){
		//	bmin=i;
		//}	
	}	
	sort(b+1,b+n+1);
	sort(a+1,a+n+1);
	int sum=0;
	for(int i = 1;i<=40;i++){
		sum+=a[i];
		//cout<<i<<":"<<a[i]<<"	"<<sum<<"\n";
	}
	//cout<<bmin<<"\n";
	int minn=b[1],cnt=1,ans=0;
	while(a[cnt]*2<=minn){
		m-=a[cnt];ans++;cnt++;
	}
	//cout<<"m1"<<m<<"\n";
	ans+=(m/b[1])*2;
	//m=m%b[1];
	//cout<<"m2"<<m<<"  "<<ans<<"\n";
	//if(m>=a[cnt+1]||m>=b[bmin])	ans=ans+1;
	cout<<ans;
	return 0;
}