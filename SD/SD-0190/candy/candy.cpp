#include<bits/stdc++.h>
#define int long long
#define FST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define endl '\n'
#define ull unsigned long long
#define ll long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define mid(l,r) ((l+r)>>1)
#define db(x) cout<<x<<endl
#define fclose buyaojiafclose
using namespace std;
const int maxn=1e5+37;
struct node{
	int x,y,sum;
};
bool cmp(node a,node b){
	return a.sum<b.sum;
}
node a[maxn];
int b[maxn];
int n,m;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	FST;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x,a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	int ans=0,sum=0;
	for(int i=0;i<=n;i++){
		sum+=b[i];
		int now=(m-sum)/a[1].sum*2+i;
		ans=max(ans,now);
	}
	cout<<ans<<endl;
	return 0;
}
