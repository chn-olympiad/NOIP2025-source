#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long a[N],b[N];
long long tot[N];
int n;
long long m;
bool cmp(long long x,long long y){
	return x<y;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		tot[i]=a[i]+b[i];
	}
	sort(tot+1,tot+n+1,cmp);
	sort(a+1,a+n+1,cmp);
	long long ans=(m/tot[1])*2;
	m=m%tot[1];
	int num=0,inv=0;
	for(int i=1,j=0,now=0;i<=n&&j<=n;i++){
		if(m>=a[i]){
			now++;
			m-=a[i];
			if(now-(j*2)>num-(inv*2)){
				num=now;
				inv=j;
			}
		}
		else{
			j++;
			m+=tot[1];
			i--;
		}
	}
	ans=ans+num-(inv*2);
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
}

