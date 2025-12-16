#include<bits/stdc++.h>
using namespace std;
int n,qq,a[50005];
__int128 k=1;
struct lra{
	int r;
	__int128 a;
};
deque<lra>q;
stack<long long>s;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=64;++i)k<<=1;
	for(int i=1;i<=n;++i)cin>>a[i];
	cin>>qq;
	while(qq--){
		int l,r;
		cin>>l>>r;
		__int128 ans=0;
		while(!q.empty())q.pop_back();
		for(__int128 i=1;i<=n;++i){
			while(!q.empty()&&q.front().r<i)q.pop_front();
			__int128 sum=0;
			for(int j=i;j<=i+r-1&&j<=n;++j){
				sum+=a[j];
				if(l<=i-j+1){
					while(!q.empty()&&q.back().a<=sum)q.pop_back();
					q.emplace_back(lra{j,sum});
				}
			}
			ans^=(q.front().a*i);
		}
		while(!s.empty())s.pop();
		int t=64;
		while(t--)s.emplace(ans&1),ans>>=1;
		unsigned long long p=k>>1,ans1=0;
		while(!s.empty())ans1+=p*s.top(),p>>=1,s.pop();
		cout<<ans1<<"\n";
	}
	return 0;
}
