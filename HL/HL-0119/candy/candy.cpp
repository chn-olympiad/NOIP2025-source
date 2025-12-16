#include<bits/stdc++.h>
#define int long long
using namespace std;
struct abcd{
	int fir,sec,sum;
}a[114514];
bool cmp(abcd x,abcd y){
	return x.sum<y.sum;
}
bool cmp2(abcd x,abcd y){
	return x.fir<y.fir;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].fir>>a[i].sec;
		a[i].sum=a[i].fir+a[i].sec;
	}
	sort(a+1,a+n+1,cmp);
	int ans=0;
	if(m>=a[1].sum){
		ans+=(m/a[1].sum)*2;
		m%=a[1].sum;
	}
	int fir1=a[1].fir,sec1=a[1].sec,sum1=a[1].sum;
	
//	cout<<a[1].sum<<"  "<<a[1].fir<<" "<<a[1].sec<<"\n";
//	cout<<m<<" "<<ans<<"\n\n";
	
	sort(a+1,a+n+1,cmp2);
	int maxx=ans;
	int fan=1;
	for(int i=1;i<=n;i++){
//		if(i<=50)cout<<a[i].fir<<":";
		if(m>=a[i].fir){
			ans++;
			m-=a[i].fir;
			maxx=max(maxx,ans);
		}
		else{
			ans++;
			m-=a[i].fir;
			int cha=0-m;
			if(cha>=sum1){
				ans-=(cha/sum1)*2;
				cha%=sum1;
			}
			while(cha>0){
				if(fan==1){
					ans--,cha-=sec1,fan^=1;
				} 
				else{
					ans--,cha-=fir1,fan^=1;
				} 
			}
			maxx=max(maxx,ans);
			m=0-cha;
		}
	//	cout<<m<<"\n";
	}
	
	cout<<maxx;
}
/*

*/
