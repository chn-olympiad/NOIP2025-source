#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int n,a[N],q,s[N],m;
vector<int>x[N]; 
signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	if(n<=3000&&q<=50)m=n;
	else m=min(n,32ll);
	for(int i=1;i<=n;i++)x[i].resize(m+1);
	for(int i=1;i<=m;i++){
		deque<pair<int,int>>q;
		for(int j=1;j<=n;j++){
			while(q.size()&&q.front().second<=j-i)q.pop_front();
			if(j+i-1<=n){
				while(q.size()&&q.back().first<s[j+i-1]-s[j-1])q.pop_back();
				q.emplace_back(s[j+i-1]-s[j-1],j);
			}
			x[j][i]=q.front().first;
		}
	}
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int mx=-1e18,t[8]={};
			memset(t,-0x3f,sizeof(t));
			int j=l;
			while(j+8<=r){
				t[0]=max(t[0],x[i][j]);
				t[1]=max(t[1],x[i][j+1]);
				t[2]=max(t[2],x[i][j+2]);
				t[3]=max(t[3],x[i][j+3]);
				t[4]=max(t[4],x[i][j+4]);
				t[5]=max(t[5],x[i][j+5]);
				t[6]=max(t[6],x[i][j+6]);
				t[7]=max(t[7],x[i][j+7]);
				j+=8;
			}
			for(int j=0;j<8;j++)mx=max(mx,t[j]);
			while(j<=r)mx=max(mx,x[i][j]),j++;
			ans^=(unsigned long long)i*(unsigned long long)mx;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
