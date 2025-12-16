#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;
constexpr int N=1e5+10;
int n,tot;
ll m,ans;
struct node{
	int val;
	bool odd;
	bool operator<(const node &x)const{
		if(val==x.val) return odd>x.odd;
		return val<x.val;
	}
}a[N<<1];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1,x,y;i<=n;i++){
		cin>>x>>y;
		a[++tot]={x+y,0};
		a[++tot]={x*2,1};
	}
	sort(a+1,a+1+tot);
	for(int i=1;i<=tot;i++){
		if(a[i].odd){
			m-=a[i].val/2;
			++ans;
		}
		else{
			ans+=m/a[i].val*2;
			m%=a[i].val;
			for(int j=i-1;j>=1;j--)
				if(m+a[j].val/2>=a[i].val){
					--ans;
					m+=a[j].val/2;
					ans+=m/a[i].val*2;
					m%=a[i].val;
				}
			break;
		}
	}
	cout<<ans<<'\n';
	return 0;
}
