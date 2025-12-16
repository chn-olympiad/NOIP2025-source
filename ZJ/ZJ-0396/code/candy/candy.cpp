#include<iostream>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
const int MAX=2e5+10;
ll n,m;
ll one[MAX],two[MAX];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("candy.err","w",stderr);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>one[i]>>two[i];
		two[i]+=one[i];
	}
	sort(one,one+n);sort(two,two+n);
	//cerr<<n<<m<<endl;
	int con=0;
	ll ans=0;
	int i=0;
	for(i=0;i<n;i++){
		if(m<one[i]){con=1;break;}
		else if(one[i]*2>=two[0]){con=2;break;}
		else{
			ans++;m-=one[i];
		}
	}
	//cerr<<"now m="<<m<<endl;
//
//	for(int i=0;i<n;i++){
//		cerr<<one[i]<<" "<<two[i]<<endl;
//	}
	if(con==0){
		ans+=2*(m/two[0]);
		m%=two[0];//need regret
		if(m+one[i-1]>=two[0] && one[i]+one[i-1]>=two[0]){
			ans++;m=m+one[i-1]-two[0];
			i--;
		}
		//可要可不要
		if(m>=one[i]){ans++;m-=one[i];i++;}
	}else if(con==1){
		//cout<<ans<<endl;
	}else{
		ans+=2*(m/two[0]);
		m%=two[0];//need regret
		if(m>=one[i]){ans++;m-=one[i];i++;}
		if(m+one[i-1]>=two[0] && one[i]+one[i-1]>=two[0]){
			ans++;m=m+one[i-1]-two[0];
			i--;
		}
		//可要可不要
		if(m>=one[i]){ans++;m-=one[i];i++;}
	}

	cout<<ans<<endl;
	//cout<<i<<endl;
	//cout<<con<<" "<<ans<<" "<<m<<endl;
	return 0;
}