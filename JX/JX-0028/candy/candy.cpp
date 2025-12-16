#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
using namespace std;
const int N=1e5+10;
ll n,m,ans,y[N],x[N],num;
int main(){
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}
	sort(x+1,x+1+n);
	sort(y+1,y+1+n);
	for(int i=1;i<=n;i++){
		if(m>=x[i]&&x[i]*2<y[1]){
			m-=x[i];
			ans++;
		}
		else{
			num=i;
			break;
		}
	}
	ans+=m/y[1]*2;
	m%=y[1];
	if(m+x[num-1]>=y[1]){
		m+=x[num-1]-y[1];
		ans++; 
	}
	if(m>=x[num]){
		m-=x[num];
		ans++;
	}
	cout<<ans<<endl;
	return 0;
}
