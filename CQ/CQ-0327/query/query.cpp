#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q,a[N];long long pre[N];
long long ans[N];
long long tab[N][35];
inline void solve(int len){
	deque<int>q;
	for(int i=1;i<=n;i++){
		while(!q.empty()&&q.front()<i-len+1){
			q.pop_front();
		}		
		if(i+len-1<=n){
			while(!q.empty()&&pre[q.back()+len-1]-pre[q.back()-1]<pre[i+len-1]-pre[i-1]){
				q.pop_back();
			}
			q.push_back(i);
		}
		ans[i]=max(ans[i],(pre[q.front()+len-1]-pre[q.front()-1]));
	}
}
inline void clear(){
	for(int i=1;i<=n;i++){
		ans[i]=-0x3f3f3f3f3f3f3f3f;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	clear();
	for(int i=1;i<=min(32,n);i++){
		solve(i);
		for(int j=1;j<=n;j++){
			tab[j][i]=ans[j];
		}
		clear();
	}
	cin>>q;
	clear();
	while(q--){
		int l,r;
		cin>>l>>r;
		if(r<=32){
			for(int i=1;i<=n;++i){
				for(int j=l;j<=r;++j){
					ans[i]=max(ans[i],tab[i][j]);
				}
			}
		}else{
			for(int i=l;i<=r;i++){
				solve(i);
			}			
		}
		unsigned long long real_ans=0;
		for(unsigned long long i=1;i<=n;i++){
			real_ans^=(i*(unsigned long long)(ans[i]));
		}
		cout<<real_ans<<'\n';
		clear();
	}
	return 0;
}

