#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
#define endl '\n'
#define V vector
#define F first
#define S second
#define P priority_queue
#define pii pair<ll,ll>
typedef long long ll;
ll n,T,a[N],pre[N],k[N],q,ans;
string query(string a,string b){
	string c="",d="",e;
	for(int i=a.size()-1;i>=0;i--)c+=a[i];
	for(int i=b.size()-1;i>=0;i--)d+=b[i];
	for(int i=0;i<d.size();i++){
		if(c[i]-'0'+d[i]-'0'>=10){
			c[i+1]+=1;
			e=to_string(c[i]-'0'+d[i]-'0'-10); 
			c[i]=e[0];
		}
		else c[i]=c[i]+d[i]-'0';
	}
	a="";
	for(int i=c.size()-1;i>=0;i--)a+=c[i];
	return a;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	while(q--){
		ll L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)k[i]=-1e9;
		for(int i=L-1;i<R;i++){
			for(int j=1;j<=n-i;j++){
				for(int p=j;p<=j+i;p++)k[p]=max(k[p],pre[j+i]-pre[j-1]);
			}
		}
		ans=0;
		for(int i=1;i<=n;i++)ans^=i*k[i];
		if(ans>=0)cout<<ans<<endl;
		else{
			cout<<query("18446744073709551590",to_string(-ans))<<endl;
		}
	}
	return 0;
}
