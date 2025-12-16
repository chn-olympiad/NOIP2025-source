#include<bits/stdc++.h>
using namespace std;
#define int long long
using ull=unsigned long long;
const int N=5e4+7;
int a[N],s[N],b[N],ans[N];
vector<int> ad[N],de[N];
deque<int> que;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%lld",&n);
	for (int i=1;i<=n;++i)
		scanf("%lld",a+i),s[i]=s[i-1]+a[i];
	scanf("%lld",&q);
	while (q--){
		for (int i=1;i<=n;++i)
			ans[i]=-1e18,ad[i].clear(),de[i].clear();
		int l,r;
		ull xans=0;
		scanf("%lld%lld",&l,&r);
		if (l==r){
			que.clear();
			for (int i=1;i+l-1<=n;++i)
				b[i]=s[i+l-1]-s[i-1];
			for (int i=1;i<=n;++i){
				while (que.size() && que.back()+l-1<i) que.pop_back();
				while (que.size() && i+l-1<=n && b[i]>b[que.front()]) que.pop_front();
				que.push_front(i),xans^=(ull)i*b[que.back()];
			}
			printf("%llu\n",xans);
			continue;
		}
		for (int i=1;i+l-1<=n;++i){
			int mx=-1e18;
			for (int j=min(i+r-1,n);j>=i+l-1;--j)
				mx=max(mx,s[j]),ans[j]=max(ans[j],mx-s[i-1]);
			ad[i].push_back(mx-s[i-1]),de[i+l-1].push_back(mx-s[i-1]);
		}
		multiset<int> st;st.clear();
		for (int i=1;i<=n;++i){
			for (auto j:ad[i]) st.insert(j);
			for (auto j:de[i]) st.erase(st.find(j));
			if (st.size()) ans[i]=max(ans[i],*st.rbegin());
			xans^=((ull)i*(ull)ans[i]);
			// printf("%lld ",ans[i]);
		}
		printf("%llu\n",xans);
	}
	return 0;
}