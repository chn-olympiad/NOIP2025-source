#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define pii pair<int,int>
const int N=1e5+10,M=2e5+10;
int n,m,a[N][2],tot;
pii b[M];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		b[++tot]=make_pair(a[i][0]*2,1);
		b[++tot]=make_pair(a[i][0]+a[i][1],2);
	}
	sort(b+1,b+tot+1);
	int p=1,ans=0;
	int lst=0;
	while(m>0&&p<=tot){
	//	cout<<p<<endl;
		if(b[p].second==1){
			if(m>=b[p].first/2){
				m-=b[p].first/2;
				p++;
				ans++;
				lst=p;
			//	cerr<<b[p].first/2<<" "<<1<<" "<<m<<endl;
			}else{
				break;
			}
		}else{
			while(m>=b[p].first){
				m-=b[p].first;
				ans+=2;
			//	cerr<<b[p].first<<" "<<2<<" "<<m<<endl;
			}
			p++;
		}
	}
//	for(int i=1;i<=1000;i++){
//		cerr<<b[i].first<<" "<<b[i].second<<endl;
//	}
	if(lst){
		for(int i=1;i<=tot;i++){
			if(b[i].second==2){
				if(m+b[lst].first/2>=b[i].first){
					ans++;
				}
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}
