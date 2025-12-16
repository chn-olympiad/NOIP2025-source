#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
int n,a[N],tmp[N],q;
ll pre[N];
struct node{
	int l,mx;
};
vector<int>vl[N],vr[N];

int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;++i){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;++i)vl[i].clear(),vr[i].clear();
		for(int l=1;l<=n;++l)for(int r=l;r<=n;++r){
			if(r-l+1>=L&&r-l+1<=R){
				vl[l].push_back(pre[r]-pre[l-1]);
				vr[r].push_back(pre[r]-pre[l-1]);
			}
		}
		priority_queue<int>pq,pqd;
		for(int i=1;i<=n;++i)tmp[i]=0;
		for(int i=1;i<=n;++i){
			//cerr<<i<<'\n';
			for(auto v:vl[i]){
				pq.push(v);
			}
			while(pqd.size()&&pq.top()==pqd.top())pq.pop(),pqd.pop();
			tmp[i]=pq.top();
			for(auto v:vr[i]){
				pqd.push(v);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;++i){
			ans=ans^((ull)tmp[i]*i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

/*
Good Bye OI.
2022-2025
sheng xuan ke neng zai wan xia?
bu guo 135 you 1= ma
luogu uid 683859
*/

