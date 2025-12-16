#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct Node{
	long long xjb,yj;
	int id;
	inline bool operator<(const Node&A)const{
		if (xjb!=A.xjb) return xjb>A.xjb;
		if (yj!=A.yj) return yj>A.yj;
		return id<A.id;
	}
};
int c,T,n,m;
long long a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>m;
		long long sum=0,ans=0;
		for (register int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
			a[i]<<=1;
		}
		for (register int i=0;i<(1<<n);i++){
			vector<Node> v;
			int cnt=0;
			for (register int j=1;j<=n;j++){
				int k=(i>>(j-1)&1)+1;
				if (k==1) ++cnt;
				v.push_back({a[j]/k,a[j],j});
			}
			sort(v.begin(),v.end());
			long long res=0;
			int have=m;
			for (Node j:v)
				if (j.yj/j.xjb<=have){
					res+=j.yj;
					have-=j.yj/j.xjb;
				}
			if (m>=cnt&&res>=cnt*a[1]-((m-cnt)>>1)*a[1]) ++ans;
			else if (m<cnt&&res>=m*a[1]) ++ans;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
