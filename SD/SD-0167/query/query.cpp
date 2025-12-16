#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5;
int n,a[N],qq,L,R,s[N],ss[N],mx[N];
deque<int> q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>qq;
	while(qq--){
		cin>>L>>R;
		ull ans=0;
		if(n<=3000||R-L+1<=32){//bf,SPEA,B 35pts
			for(int i=1;i<=n;i++) mx[i]=-1e18;
			for(int x=L;x<=R;x++){
				for(int i=1;i+x-1<=n;i++) ss[i]=s[i+x-1]-s[i-1];
				q.clear();
				for(int i=1;i<=n;i++){
					if(i+x-1<=n){
						while(!q.empty()&&ss[q.back()]<ss[i]) q.pop_back();
						q.push_back(i);
					}
					if(q.front()<=i-x) q.pop_front();
					mx[i]=max(mx[i],ss[q.front()]);
//					cout<<"    "<<i<<" : "<<ss[q.front()]<<"\n";
				}
			}
			for(int i=1;i<=n;i++) ans^=(ull(mx[i]))*i;
		}else{//bf 5pts
			for(int i=1;i<=n;i++){
				int mx=-1e18;
				for(int l=1;l<=i;l++){
					for(int r=max(i,l+L-1);r<=n&&r<=l+R-1;r++){
						mx=max(mx,s[r]-s[l-1]);
					}
				}
				ans^=(ull(mx))*i;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
