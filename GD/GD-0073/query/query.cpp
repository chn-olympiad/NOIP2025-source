#include<iostream>
#include<utility>
#include<list>
#include<vector>
using namespace std;
const int N=5e4+10;
using ll=long long;
const ll linf=1e18;
using ull=unsigned long long;
int n,q,mx;
using pii=pair<int,ll>;
ll res[N],pa[N];
list<pii> mnt;
ull rrs[N],ret,tmp;
int sidx;
vector<pii> tsk[N];
vector<pair<int,int>> qry[N];
void calc(int len){
	sidx=0;
	mnt.clear();
	for(int i=1;i<=n;i++){
		if(mnt.size() and mnt.front().first<i)mnt.pop_front();
		if(i+len-1<=n){
			ll tmp=pa[i+len-1]-pa[i-1];
			while(mnt.size() and mnt.back().second<=tmp)mnt.pop_back();
			mnt.emplace_back(i+len-1,tmp);
		}
		while(tsk[i].size() and tsk[i].back().second<=mnt.front().second)tsk[i].pop_back();
		tsk[i].emplace_back(len,mnt.front().second);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>pa[i];
		pa[i]+=pa[i-1];
	}
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		mx=max(mx,r);
		qry[r].emplace_back(l,i);
		// for(int j=1;j<=n;j++)res[j]=-linf;
		// for(int j=l;j<=r;j++)calc(j);
		// ret=0;
		// for(ull j=1;j<=n;j++){
		// 	rrs[j]=res[j];
		// 	// cout<<res[j]<<" \n"[j==n];
		// 	ret^=(rrs[j]*j);
		// }
		// cout<<ret<<'\n';
	}
	for(int i=1;i<=mx;i++){
		// cerr<<i<<'\n';
		calc(i);
		for(auto& j:qry[i]){
			int lb=j.first;
			int id=j.second;
			for(ull l=1;l<=n;l++){
				tmp=lower_bound(tsk[l].begin(),tsk[l].end(),pii{lb,-linf})->second;
				rrs[id]^=(tmp*l);
			}
		}
	}
	for(int i=1;i<=q;i++){
		cout<<rrs[i]<<'\n';
	}
}