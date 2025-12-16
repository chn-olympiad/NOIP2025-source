#include<bits/stdc++.h>
using namespace std;
//const long long mod = 18446744073709551616;
typedef long long ll;
const ll N = 4e5+5;
ll n,q;
ll a[N],pre[N];
ll maax(ll x,ll y){
	if(x>y) return x;
	else return y;
}
void f(ll x){
	x*=-1;
	string s = "18446744073709551616";
	ll sz = s.size()-1;
	string str = "";
	ll t = 0;
	while(x){
		ll now = x%10;
		char no = s[sz];
		if(no-'0'<now+t){
			no+=10-t-now;
			str+=no;
			t=1;
		}else{
			no-=t+now;
			str+=no;
			t=0;
		}
		sz--;
		x/=10;
	}
	for(int i = 0;i<=sz;i++){
		cout<<s[i];
	}
	for(int i = str.size()-1;i>=0;i--){
		cout<<str[i];
	}
	cout<<endl;
}
void solve(){
	ll L,R;
	cin>>L>>R;
	ll ans = 0;
	for(int k = 1;k<=n;k++){
		ll mx = -1e15;
		for(int i = 1;i<=k;i++){
			for(int j = k;j<=n;j++){
				
				if(j-i+1>R) break;
				else if(j-i+1<L) continue;
				mx = max(mx,pre[j]-pre[i-1]);
			}
		}
		ans^=k*mx;
	}
	if(ans>=0) cout<<ans<<endl;
	else f(ans);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while(q--) solve();
	fclose(stdin);
	fclose(stdout);
}
