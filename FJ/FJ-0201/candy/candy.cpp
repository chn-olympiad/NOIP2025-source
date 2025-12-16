#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m;
struct cd{
	ll mey,fir;
	int fl;
	int nm;
}a[200500];
bool cmp(cd f,cd t){
	if(f.mey==t.mey){
		if(f.fl==t.fl && f.fl==2){
			return f.fir<t.fir;
		}else{
			return f.fl>t.fl;
		}
	}
	return f.mey<t.mey;
}
int x[100500],y[100500];
bool vis[100500]={0};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[i].mey=x[i]*2;
		a[i].fl=1;
		a[i].nm=i;
		a[i].fir=x[i];
		a[i+n].mey=x[i]+y[i];
		a[i+n].fl=2;
		a[i+n].nm=i;
		a[i+n].fir=x[i];
	}
	sort(a+1,a+n+n+1,cmp);
	/*for(int i=1;i<=2*n;i++){
		cout<<a[i].mey<<" "<<a[i].fl<<endl;
	}*/
	int cnt=1;
	ll ans=0;
	while(cnt<=2*n && m>0){

		if(a[cnt].fl==1){
			if(m>=(a[cnt].fir)){
				m-=(a[cnt].fir);
				ans++;
				vis[a[cnt].nm]=1;
			}
		}else{
			if(vis[a[cnt].nm]==1){
				if(m>=(a[cnt].mey-a[cnt].fir)){
					m-=(a[cnt].mey-a[cnt].fir);
					ans++;
					vis[a[cnt].nm]=0;
					if(m>=a[cnt].mey){
						int tmp=m/a[cnt].mey;
						m-=(a[cnt].mey*tmp);
						ans+=(tmp*2);
					}
					if(m>=a[cnt].fir){
						m-=a[cnt].fir;
						ans++;
						vis[a[cnt].nm]=1;
					}
				}
			}else{
				if(m>=a[cnt].mey){
					int tmp=m/a[cnt].mey;
					m-=(a[cnt].mey*tmp);
					ans+=(tmp*2);
				}
			}
		}
		cnt++;
	}
	//cout<<m<<"  "<<cnt<<"  "<<a[cnt].mey<<"  "<<a[cnt].fl<<endl; 
	cout<<ans;
	
	return 0;
} 
