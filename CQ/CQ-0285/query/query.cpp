#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5,M=1026;
int n,a[N],Q;
struct askq{
	int l,r;
}aq[M];
namespace suba{
	deque<int>q;
	int b[N];
	void main(){
		for(int j=1;j<=Q;j++){
			for(int i=1;i<=n;i++){
				while(!q.empty()&&a[q.back()]<=a[i])q.pop_back();
				if(i>aq[j].l&&!q.empty()&&q.front()<=i-aq[j].l)q.pop_front();
				q.push_back(i);
				if(i>=aq[j].l)b[i-aq[j].l+1]=a[q.front()];
			}
			while(!q.empty())q.pop_back();
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				if(i<=n-aq[j].l+1){
					while(!q.empty()&&b[q.back()]<=b[i])q.pop_back();
					q.push_back(i);
				}
				if(i>aq[j].l&&!q.empty()&&q.front()<=i-aq[j].l)q.pop_front();
				unsigned long long x=b[q.front()];
				x*=(unsigned long long)i;
				ans^=x;
			}
			while(!q.empty())q.pop_back();
			cout<<ans<<"\n";
		}
	}
}
namespace subb{
	
}
namespace baoli{
	
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>Q;
	bool fg=1,fg2=1;
	for(int i=1;i<=Q;i++){
		cin>>aq[i].l>>aq[i].r;
		if(aq[i].l!=aq[i].r)fg=0;
		if(aq[i].r>32)fg2=0;
	}
	if(fg)suba::main();
	return 0;
}//±©¡¶+–‘÷ 40pts 
