#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<ll,ll> PLL;
const int N=50005;
int n,a[N],q,l,r,dq[N],ql,qr,l2,r2,l3,r3;
struct P{int x,pos;}q2[N];
ll s[N],ans[N];
struct Node{int r;ll mx;};
vector<Node> v[N];
struct P2{int ed;ll val;}q3[N<<1];
multiset<ll> st;
vector<ll> ed[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)	cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>l>>r,ql=l2=1,qr=r2=0;
		for(int i=1;i<=n;i++)	v[i].clear();
		memset(ans,0xcf,sizeof(ans));
		for(int i=n-l;i>n-r;i--){
			while(ql<=qr&&s[dq[qr]]>=s[i])
				v[dq[qr]+1].emplace_back((Node){n,s[n]-s[dq[qr]]}),qr--;
			dq[++qr]=i;
		}
		for(int i=n;i>=l;i--){
			while(ql<=qr&&dq[ql]+l>i){
				while(l2<=r2&&q2[l2].x<ql)	l2++;
				if(l2<=r2){
					v[dq[ql]+1].emplace_back((Node){q2[l2].pos,s[q2[l2].pos]-s[dq[ql]]});
					if(q2[l2].x<=ql)	l2++;
				}
				ql++;
			}
			if(i>=r){
				while(ql<=qr&&s[dq[qr]]>=s[i-r]){
					if(l2<=r2&&q2[r2].x>=qr){
						if(s[q2[r2].pos]>=s[i]){
							v[dq[qr]+1].emplace_back((Node){q2[r2].pos,s[q2[r2].pos]-s[dq[qr]]});
						}else	v[dq[qr]+1].emplace_back((Node){i,s[i]-s[dq[qr]]});
						q2[r2].x=qr-1;
						if(l2<r2&&q2[r2].x==q2[r2-1].x)	r2--;
					}else	v[dq[qr]+1].emplace_back((Node){i,s[i]-s[dq[qr]]});
					qr--;
				}
				dq[++qr]=i-r;
			}
			while(l2<=r2&&s[q2[r2].pos]<=s[i])	r2--;
			if(l2>r2||q2[r2].x!=qr)	q2[++r2]={qr,i};
			while(l2<=r2&&q2[l2].x<ql)	l2++;
			int lst=dq[ql],mx=q2[l2].pos;
			v[lst+1].emplace_back((Node){mx,s[mx]-s[lst]});
		}
		while(ql<=qr){
			v[dq[qr]+1].emplace_back((Node){q2[r2].pos,s[q2[r2].pos]-s[dq[qr]]});
			q2[r2].x=qr-1;
			if(l2<r2&&q2[r2].x==q2[r2-1].x)	r2--;
			qr--;
		}
		// l3=1,r3=0;
		st.clear();
		for(int i=1;i<=n;i++)	ed[i].clear();
		for(int i=1;i<=n;i++){
			for(auto p:v[i]){
				st.insert(p.mx);
				ed[p.r+1].emplace_back(p.mx);
			}
			for(auto p:ed[i])	st.erase(st.find(p));
			ans[i]=(*st.rbegin());
			// while(l3<=r3&&q3[l3].ed<i)	l3++;
			// sort(v[i].begin(),v[i].end(),[&](Node x,Node y){return x.r<y.r;});
			// for(auto p:v[i]){
			// 	// cerr<<i<<' '<<p.r<<' '<<p.mx<<'\n';
			// 	if(l3>r3)	q3[++r3]={p.r,p.mx};
			// 	else if(q3[r3].ed<=p.r){
			// 		while(l3<=r3&&q3[r3].val<=p.mx)r3--;
			// 		q3[++r3]={p.r,p.mx};
			// 	}
			// }
			// ans[i]=q3[l3].val;
		}
		ull res=0;
		for(ull i=1;i<=n;i++){
			// cout<<ans[i]<<' ';
			res^=(i*((ull)ans[i]));
		}
		cout<<res<<'\n';
		// cout<<'\n';
	}
	return 0;
}
