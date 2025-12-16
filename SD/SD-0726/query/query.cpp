//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
#define OPEC unsigned long long
const int N=1e5+10,P=998244353;
int a[N],s[N],lg[N],st[N][30];
int query(int l,int r){
	int s=r-l+1,b=lg[s];
	//cout<<l<<' '<<b<<' '<<l+s-(1<<b)<<endl;
	return max(st[l][b],st[l+s-(1<<b)][b]);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,Q;
	cin>>n;
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		st[i][0]=s[i];
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			int p=(1<<(j-1));
			st[i][j]=max(st[i][j-1],st[i+p][j-1]);
		}
	}
	//for(int i=1;i<=n;i++)
	//	cout<<s[i]<<' ';
	//cout<<endl;
	cin>>Q;
	while(Q--){
		int L,R;
		cin>>L>>R;
		OPEC ans=0;
		for(int i=1;i<=n;i++){
			int mx=-1e18;
			for(int l=1;l<=i;l++){
				int x=max(i,L+l-1),y=min(n,R+l-1);
				if(x>y) continue;
				//cout<<x<<' '<<y<<' '<<query(x,y)<<endl;
				mx=max(mx,query(x,y)-s[l-1]);
			}
			//cout<<mx<<endl;
			OPEC MX=mx;
			ans^=(MX*(OPEC)(i));
		}
		cout<<ans<<endl;
	}
	
	return 0;
}
//[0,15] pts
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove slove
//ru guo han zi luan ma,jiu yong note huo zhe Vscode da kai.
//chu er jv ruo di yi ci can jia NOIP.

