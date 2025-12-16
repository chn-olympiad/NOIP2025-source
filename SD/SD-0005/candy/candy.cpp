#include <bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
#define PII pair<int,int>
#define mk make_pair
#define N 1000005
#define PLI pair<ll,int>
#define x first
#define y second
// #define mod 
using namespace std;
int n;
ll m;
PII a[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	vector<PLI> pai;
	for(int i=1;i<=n;++i){
		cin>>a[i].x>>a[i].y;
		pai.push_back(mk(a[i].x,0));
		pai.push_back(mk(a[i].y+a[i].x,1));
	}
	ll ans=0;
	sort(pai.begin(),pai.end());
	ll yu=0;
	for(PII o:pai){
		if(o.y==1){
			yu=o.x;
			break;
		}
	}
	ans=m/yu*2;
	ll sum=0;
	for(PII o:pai){
		if(o.y==0){
			if(m>=o.x){
				m-=o.x;
				++sum;
			}
			ans=max(ans,sum+m/yu*2);
		}
		else{
			break;
		}
	}
	cout<<ans<<'\n';
	return 0;
}