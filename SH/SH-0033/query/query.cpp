#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define pil pair<int,ll>
#define mp(x,y) make_pair(x,y)
#define fir first
#define sec second
const int N=50009;
const ll inf=1000000000000000ll;
int n,q;
ll a[N],s[N];
struct Q{
	int l,r,id;
}qry[N];
ll d[N],val[N];
int que[N],ql,qr;
void calc(int len){
	for(int i=len;i<=n;i++)
		d[i-len+1]=s[i]-s[i-len];
	qr=0; ql=1;
	for(int i=1;i<=n;i++){
		if(i<=n-len+1){
			while(qr>=ql&&d[que[qr]]<=d[i])
				qr--;
			que[++qr]=i;
		}
		while(que[ql]+len-1<i) ql++;
		val[i]=d[que[ql]];
	}
	return;
}
void solve1(){
	ull res=0;
	for(int i=1;i<=q;i++){
		calc(qry[i].l);
		res=0;
		for(int j=1;j<=n;j++)
			res^=((ull)val[j]*j);
		cout<<res<<'\n';
	}
	return;
}
bool cmp(Q A,Q B){
	return A.r<B.r;
}
// len val
vector<pil> vec[N];
ll get_val(int id,int lf){
//	int p=lower_bound(vec[id].begin(),vec[id].end(),mp(lf,(ll)0))-vec[id].begin();
//	return vec[id][p].sec;
	return (*lower_bound(vec[id].begin(),vec[id].end(),mp(lf,-inf))).sec;
//	for(int i=0;i<vec[id].size();i++)
//		if(vec[id][i].fir>=lf)
//			return vec[id][i].sec;
}
ull ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	bool b=1;
	for(int i=1;i<=n;i++){
		cin>>qry[i].l>>qry[i].r;
		qry[i].id=i;
		b&=(qry[i].l==qry[i].r);
	}
	if(b){ solve1(); return 0; }
	sort(qry+1,qry+q+1,cmp);
	int qp=1,i,j;
	for(i=1;i<=n;i++){
		calc(i);
		for(j=1;j<=n;j++){
			while(!vec[j].empty()&&vec[j].back().sec<=val[j]) vec[j].pop_back();
			vec[j].push_back(mp(i,val[j]));
		}
		while(qp<=q&&qry[qp].r==i){
			ull res=0;
			for(j=1;j<=n;j++)
				res^=((ull)get_val(j,qry[qp].l)*j);
			ans[qry[qp].id]=res;
			qp++;
		}
		if(qp>q) break;
	}
	for(int i=1;i<=q;i++){
//		cerr<<ans[i]<<'\n';
		cout<<ans[i]<<'\n';
	}
	return 0;
}