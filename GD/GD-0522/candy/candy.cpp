//ac at 9:44
#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
const int N=1e5+1145;
const int INF=0x7f7f7f7f7f7f7f7f;
typedef pair<int,int> PII;
struct Candy{
	int x,y;
	bool operator <(const Candy &other)const{
		return x<other.x;
	}
}a[N];
int n,m;
int lause;
signed main(){
	IOS
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1);

	int summinn=INF,summinx=0;
	for(int i=1;i<=n;i++){
		if(a[i].x+a[i].y<summinn||(a[i].x+a[i].y==summinn&&a[i].x<summinx)){
			summinn=a[i].x+a[i].y;
			summinx=a[i].x;
		}
	}
	int ans=0;
	int i=1;
	while(i<=n&&m>0&&a[i].x<=summinn>>1){
//		cout<<a[i].x<<" "<<summinn<<endl;
		ans++;
		m-=a[i].x;
		lause=a[i].x;
		swap(a[i].x,a[i].y);
		i++;
	}
	int minuse=m/summinn;
	m-=minuse*summinn;
	ans+=2*minuse;
	
	int ciallo=0;
	if(a[i].x<m){
		ciallo=1;
	}
	if(m+lause>summinn){
		ciallo=1;
	}
	cout<<ans+ciallo<<endl;
	return 0;
}
