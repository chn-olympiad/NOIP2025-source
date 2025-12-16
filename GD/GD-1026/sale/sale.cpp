#include<bits/stdc++.h> 
#define LL long long 
#define rep(i,X,Y) for(int i=(X);i<=(Y);i++)
#define PII pair<int,int>
#define fr first
#define sc second
using namespace std;
int c,T;
const int N=5e3+10,P=998244353;
int n,m,a[N];
bool cover(int x,int y,int d) {
	return d>=x&&d<=y;
}
namespace sub2 {
	int w[N]; PII p[N];
	bool cmp(PII x,PII y) {
		if(x.fr*2/x.sc!=y.fr*2/y.sc) return x.fr*2/x.sc>y.fr*2/y.sc;
		return x.fr>y.fr;
	}
	bool cmpg(int x,int y) {
		return x>y;
	}
	void Main() {
		sort(a+1,a+n+1,cmpg);
		int ans=0; vector<int> v[2]; 
		rep(t,1,(1<<n)-1) {
			v[0].clear(); v[1].clear();
			rep(i,1,n) {
				if((t>>(i-1))&1) w[i]=2;
				else w[i]=1;
				p[i]={a[i],w[i]}; v[w[i]-1].emplace_back(a[i]);
			}
			sort(p+1,p+n+1,cmp);
			int tmp=m; LL res=0;
			rep(i,1,n) {
				if(tmp>=p[i].sc) {
					tmp-=p[i].sc; res+=p[i].fr;
				}
			}
//			sort(v[0].begin(),v[0].end(),cmpg); sort(v[1].begin(),v[1].end(),cmpg);
			int pos=v[1].size()-1; LL sum=0,tot=0; rep(i,0,v[1].size()-1) sum+=v[1][i];
			while((pos+1)*2>m) {
				sum-=v[1][pos]; pos--;
			}
//			cout<<"        "<<pos<<' '<<sum<<'\n';
			tot=max(tot,sum);
			rep(i,0,(int)v[0].size()-1) {
				if(i>=m) break; 
				while((pos+1)*2>m-(i+1)) {
					sum-=v[1][pos]; pos--;
				} sum+=v[0][i]; tot=max(tot,sum);
			}
//			cout<<"    "<<t<<"  "<<v[0].size()<<' '<<v[1].size()<<"  "<<res<<' '<<tot<<'\n';
			if(res==tot) ans++;
		} cout<<ans+1<<'\n';
	}
}
namespace sub1 {
	void Main() {
		
	}
}
int work() {
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	if(cover(1,5,c)) sub2::Main();
	else if(cover(10,12,c)||cover(19,20,c)) sub1::Main();
	return 0;
}
int main() {
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	cin>>c>>T;
	while(T--) {
		work();
	}
	return 0;
}
