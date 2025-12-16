#include<bits/stdc++.h>
using namespace std;
const int N=100088;
int a[N],b[N];
bool compare(int x,int y){
	return x<y;
	
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,k=999999999,ans=0,p=0; 
	memset(a,0,sizeof(a));
	memset(b,0,sizeof(b));
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		k=min(a[i]+b[i],k);
	}
	for(int i=1;i<=n;i++){
		if(a[i]<k/2){
			m-=a[i];p++;a[i]=b[i];
		}
	}
	ans=m/k;ans*=2;ans+=p;
	m%=k;
	sort(a,a+n,compare);
	for(int i=1;i<=n;i++){
		if(m>=a[i]){
			m-=a[i];ans++;
		}
		if(m<a[i]){
			cout<<ans<<endl;
			return 0;
		}
	}

	return 0;
}
