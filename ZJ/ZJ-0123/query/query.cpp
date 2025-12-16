#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;i++)
using namespace std;
const ll _=50005;
void Max(ll &x,ll y){x<y?x=y:0;}
ll n,q,l,r,t,a[_],b[17][_];ull s;
void p(ll x,ll y,ll w){ll t=__lg(y-x+1);Max(b[t][x],w);Max(b[t][y-(1<<t)+1],w);}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	F(i,1,n)cin>>a[i],a[i]+=a[i-1];
	cin>>q;
	while(q--){
		memset(b,0xc0,sizeof(b));
		cin>>l>>r;s=0;
		F(j,l,r)F(i,j,n)p(i-j+1,i,a[i]-a[i-j]);
		for(int i=__lg(n);i;i--)F(j,1,n-(1<<i)+1)
			Max(b[i-1][j],b[i][j]),Max(b[i-1][j+(1<<(i-1))],b[i][j]);
		F(i,1,n)s^=i*(ull)b[0][i];
		cout<<s<<'\n';
	}
}