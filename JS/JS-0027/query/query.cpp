#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define int long long
bool st;
const long long inf = 1e12;
const int M = 31;
int n,q;
int ll[30],rr[30];
long long mx[100005];
int tot,L = 0;
int l[2024],r[2024];
long long a[100005],val[100005],sum[100005];
long long ans[1025][50005];
int pl[1030],pr[1030];
long long v[19][100005],rec[19][100005];
vector<int>add[20];
struct DS{
	int nowl;
	int q[100005];
	long long v[100005];
	int ll,rr;
	void clear(){
		nowl = -tot-tot;ll = 1,rr = 0;
	}
	void ins(int p,long long x){
		while(rr>=ll and v[rr]<=x)--rr;
		v[++rr] = x;q[rr] = p;
	}
	long long query(){
		while(ll<=rr and q[ll]<nowl)++ll;
		return (ll<=rr)?v[ll]:-inf;
	}
}Q;
bool ed;
void work(int id,int l,int r){
	//cout << " >>>> " << id << " " << l << " " << r << endl;
	int St = 1<<L-id;
	//cout << " " << St << endl;
	for(int mid = St;mid<=tot;mid+=St){
	//	cout << "--- " << mid << endl;
		int ll = max(1ll,mid-r+1),rr = mid+St-1;//min(tot,mid+r-1);
		Q.clear();
		sum[mid] = a[mid];
		for(int i = mid-1;i>=ll;i--)sum[i] = sum[i+1]+a[i];
		for(int i = mid+1;i<=rr;i++)sum[i] = sum[i-1]+a[i];
		for(int i = max(mid-r+1,ll);i<=mid-l+1;i++)Q.ins(i,sum[i]);	
		val[mid] = Q.query()+sum[mid]-a[mid];
		for(int i = mid+1;i<=rr;i++){
			Q.nowl = i-r+1;
			if(ll<=i-l+1 and i-l+1<=mid)Q.ins(i-l+1,sum[i-l+1]);
			val[i] = Q.query()+sum[i]-a[mid];
		}
		mx[rr] = max(mx[rr],val[rr]);
		for(int i = rr-1;i>=mid;i--)val[i] = max(val[i],val[i+1]),mx[i] = max(mx[i],val[i]);
		Q.clear();
		int lim = min(rr,mid+r-1);
		for(int i = mid+l-1;i<=lim;i++)Q.ins(-i,sum[i]);
		val[mid] = Q.query()+sum[mid]-a[mid];
		for(int i = mid-1;i>=ll;i--){
			Q.nowl = -(i+r-1);
			if(i+l-1<=rr and i+l-1>=mid)Q.ins(-(i+l-1),sum[i+l-1]);
			val[i] = Q.query()+sum[i]-a[mid];
		}
		mx[ll] = max(mx[ll],val[ll]);
		for(int i = ll+1;i<=mid;i++)val[i] = max(val[i],val[i-1]),mx[i] = max(mx[i],val[i]);
	}
}
signed main(){
	//system("diff query.out query8.ans");
	//cout << (&st-&ed)/1024/1024 << endl;
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i = 1;i<=n;i++)cin >> a[i];
	cin >> q;
	for(int i = 1;i<=q;i++)cin >> l[i] >> r[i];
	tot = 1;L = 1;
	while(tot<n)tot = tot*2+1,++L;
	for(int i = n+1;i<=tot;i++)a[i] = -inf;
	for(int i = 1;i<=L;i++){
		ll[i] = (tot>>i)+1,rr[i] = (tot>>(i-1));
		for(int j = 0;j<=tot;j++)mx[j] = -inf;
		work(i,ll[i],rr[i]);
		for(int j = 1;j<=n;j++)v[i][j] = mx[j];
	}
	//return 0;
	for(int i = 1;i<=q;i++){
		pl[i] = L+1,pr[i] = 0;
		for(int j = 0;j<=tot;j++)mx[j] = -inf;
		for(int j = 1;j<=L;j++){ 
			if(rr[j]<l[i] or ll[j]>r[i])continue;
			if(l[i]<=ll[j] and rr[j]<=r[i]){
				pl[i] = min(pl[i],j);
				pr[i] = max(pr[i],j);
			}else{
				work(j,max(l[i],ll[j]),min(r[i],rr[j]));
			}
		}
		if(pl[i]<=pr[i])add[pr[i]].push_back(i);
		for(int j = 1;j<=n;j++)ans[i][j] = mx[j];
//		cout << " !!! " << i << " " << pl[i] << " " << pr[i] << " " << l[i] << " " << r[i]<< endl;
	}
	for(int i = 1;i<=L;i++){
		for(int k = 1;k<=n;k++)rec[i][k] = v[i][k];
		for(int j = 1;j<i;j++){
			for(int k = 1;k<=n;k++){
				rec[j][k] = max(rec[j][k],v[i][k]);
			}
		}
		for(auto x:add[i]){
			int l = pl[x];
			for(int j = 1;j<=n;j++)ans[x][j] = max(ans[x][j],rec[l][j]);
		}
	}
	for(int i = 1;i<=q;i++){
		ull sum = 0;
	//	for(int j = 1;j<=n;j++)cout << ans[i][j] << " ";cout << endl;
		for(int j = 1;j<=n;j++)sum = sum^(j*ans[i][j]);
		cout << sum << '\n';
	}
	return 0;
}/*

g++ query.cpp -o qwq -std=c++14 -O2 -static

*/