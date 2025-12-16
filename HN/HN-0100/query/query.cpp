#include<bits/stdc++.h>
#define pl p<<1
#define pr p<<1|1
#define mid (L+R>>1)
using namespace std;

const int N=5e4+5;
int n,q;
long a[N];
long long sum[N],cc[N];
unsigned long long ans[N];

struct intv{
	int l,r,id;
}ask[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=n;i++)cin>>ask[i].l>>ask[i].r,ask[i].id=i;
	sort(ask+1,ask+q+1,[](intv a,intv b)->bool{return (a.l==b.l?a.r<b.r:a.l<b.l);});
	int L,R; 
	for(int i=1;i<=q;i++){
		bool contd=0;
		R=ask[i].r;
		if(ask[i].l==ask[i-1].l)contd=1,L=ask[i-1].r+1;
		else L=ask[i].l;
		if(!contd)for(int i=1;i<=n;i++)cc[i]=-1e18;
		// cout<<ask[i].id<<' '<<ask[i].l<<' '<<ask[i].r<<' '<<L<<' '<<R<<' '<<contd;
		for(int ll=L;ll<=R;ll++){
			deque<long long> q;
			for(int j=1;j<=n;j++){
				if(j+ll-1<=n){
					while(q.size()&&(sum[q.back()+ll-1]-sum[q.back()-1])<(sum[j+ll-1]-sum[j-1]))q.pop_back();
					q.push_back(j);
				}
				if(q.front()<=j-ll)q.pop_front();
				cc[j]=max(cc[j],sum[q.front()+ll-1]-sum[q.front()-1]);
			}
		}
		for(int j=1;j<=n;j++)ans[ask[i].id]^=(1ull*j*cc[j]);
		// cout<<' '<<ans[ask[i].id]<<'\n';
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<'\n';
	return 0;
}
// Far in the blue sky