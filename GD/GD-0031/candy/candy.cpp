#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e5+10;
int n,a[N],b[N],m,tot;
pair<int,int> c[N*2];
int work(int res){
	int ans=0;
	for(int i=1;i<=tot;i++){
		if(!c[i].second){
			int w=c[i].first/2;
			if(res>=w)res-=w,ans++;
		}
	}
	return ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],b[i]+=a[i];
	for(int i=1;i<=n;i++)c[++tot]={a[i]*2,0},c[++tot]={b[i],1};
	sort(c+1,c+tot+1);
	int res=0,k=0,w=0;
	for(int i=1;i<=tot;i++){
		if(c[i].second){
			k=(m-res)/c[i].first;
			w=c[i].first;
			break;
		}else res+=c[i].first/2;
	}
	int ans=0;
	for(int i=2;i>=-2;i--)if(m-(k+i)*w>=0&&k+i>=0)ans=max(ans,work(m-(k+i)*w)+(k+i)*2);
	cout<<ans<<endl;
}

