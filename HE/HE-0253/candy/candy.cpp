#include<bits/stdc++.h>
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
const long long maxn=1e5+10;
long long q;
long long n,m,cun[maxn],a[3][maxn],pre[maxn],mind=INF,ans=0,j=0,newm,ge=0;
bool tp=true,sp=true;
bool cmd(long long a,long long b){
	return a<b;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[1][i]>>a[2][i];
		a[0][i]=a[1][i]+a[2][i];
		if(mind>a[0][i]){
			mind=a[0][i];
			q=i;
		}else if(mind==a[0][i]&&a[2][q]>a[2][i]) q=i;
	}
	sort(a[1]+1,a[1]+n+1);
	for(int i=1;i<=n;i++){
		if((a[1][i]<=a[2][q]&&a[1][q]<=a[2][q])||((a[1][i]*2<=mind||m<mind)&&a[2][q]<a[1][q])&&m>0){
			m-=a[1][i];
			cun[i]++;
			ans++;
//			cout<<"+"<<i<<" *"<<a[1][i]<<" ="<<m<<endl;
		}
	}
	long long nans=ans;
//	cout<<mind<<endl;
	ans+=m/mind*2;
	m%=mind;
	while(m+a[1][nans]>mind) m+=a[1][nans],ans--,ans+=m/mind*2,m%=mind,nans--;
	cout<<ans;
	return 0;
} 
