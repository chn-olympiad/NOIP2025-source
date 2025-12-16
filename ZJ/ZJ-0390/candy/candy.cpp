#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll maxn=1e5+10;
struct candy{
	ll jw,ow;
	bool chose;
}c[maxn];
struct val{
	double ave;
	ll idx;
}aval[maxn],minaval;
ll n,m,ans,mminus,b[maxn],len;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>n>>m;
	bool flag=true;
	for(ll i=1;i<=n;i++){
		cin>>c[i].jw>>c[i].ow;
		c[i].chose=false;
		if(c[i].jw!=c[i].ow){
			flag=false;
		}
		aval[i].ave=((double)c[i].jw+(double)c[i].ow)/2.00;
	}
	if(flag){
		ll mmin=INT_MAX;
		for(ll i=1;i<=n;i++){
			mmin=min(c[i].jw,mmin);
		}
		cout<<m/mmin;
		return 0;
	}else if(n==1){
		ll tcnt=0;
		tcnt+=(m/(c[1].jw+c[1].ow)); 
		m-=tcnt*(c[1].jw+c[1].ow);
		tcnt*=2;
		if(m>=c[1].jw) tcnt++;
		cout<<tcnt;
		return 0;
	}
	minaval.ave=INT_MAX;
	for(ll i=1;i<=n;i++){
		if(minaval.ave>aval[i].ave){
			minaval.ave=aval[i].ave;
			minaval.idx=i;
		}
	}
//	cout<<minaval.ave<<" "<<c[minaval.idx].jw<<" "<<c[minaval.idx].ow<<"\n";
	ll sum=m;
	for(ll i=1;i<=n;i++){
		if((double)c[i].jw<=minaval.ave&&minaval.idx!=i&&sum>=c[i].jw){
		//	cout<<c[i].jw<<" "<<c[i].ow<<"\n";
			sum-=c[i].jw;
			b[++len]=c[i].jw;
			c[i].chose=true;
			ans++;
		}/*else if((double)c[i].jw==minaval.ave&&minaval.idx!=i&&sum>=c[i].jw){
			if(c[i].jw<=c[minaval.idx].jw){
			//	cout<<c[i].jw<<" "<<c[i].ow<<"\n";
				sum-=c[i].jw;
				c[i].chose=true;
				ans++;
			}
		}*/
	}
//	cout<<sum<<" "<<ans<<"\n";
	mminus=(ll)(minaval.ave*2.0);
	while(sum>=mminus){
		sum-=mminus;
		ans+=2;
	}
//	cout<<sum<<" "<<ans<<"\n";
	sort(b+1,b+len+1);
//	for(ll i=1;i<=len;i++) cout<<b[i]<<" ";
	for(ll i=1;i<=len;i++){
		if(sum+b[i]>=mminus){
			sum=sum+b[i]-mminus;
			ans++;
		}
	}
	if(sum>=c[minaval.idx].jw) ans++;
	cout<<ans;
	return 0;
}
