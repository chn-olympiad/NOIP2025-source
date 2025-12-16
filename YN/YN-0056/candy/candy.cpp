#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
struct candy{ll a,b,s,cnt,d;}c[N];
ll n,ans,m;
bool cmp(candy x,candy y){return x.s<y.s;}
bool cmpa(candy x,candy y){return x.a<y.a;}
void dfs(int res){
	if(m<0){
		ans=max(ans,(ll)res-1);
		return;
	}
	for(int i=1;i<=n;i++){
		c[i].cnt++;
		int j=c[i].cnt%2;
		if(j==1){
			m-=c[i].a;
			dfs(res+1);
			m+=c[i].a;
			c[i].cnt--;
		}
		else{
			m-=c[i].b;
			dfs(res+1);
			m+=c[i].b;
			c[i].cnt--;
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	int o=m;
	bool flag=true;
	if(n<=10){
		for(int i=1;i<=n;i++){
			cin>>c[i].a>>c[i].b;
			c[i].s=c[i].a+c[i].b;
			c[i].cnt=0;
			c[i].d=max(c[i].a,c[i].b);
		}
		dfs(0);
		cout<<ans;
		return 0;
	}
	for(int i=0;i<n;i++){
		cin>>c[i].a>>c[i].b;
		c[i].s=c[i].a+c[i].b;
		if(c[i].a!=c[i].b) flag=false;
		c[i].cnt=0;
		c[i].d=max(c[i].a,c[i].b);
	}
	for(int i=0;i<n;i++)c[i].cnt=1;
	sort(c,c+n,cmp);
	ll ress;
	ress=o/c[0].s;
	o-=ress*c[0].s;
	if(c[0].a<o-ress*c[0].s) ress=ress*2+1;
	else ress*=2;
	if(flag){
		cout<<ress;
		return 0;
	}
	if(ress%2==0&&c[0].d==c[0].b){
		bool cor=false;
		ress--;
		o+=c[0].b;
		sort(c+1,c+n,cmpa);
		for(int i=1;i<n;i++){
			if(o-c[i].a>=0){
				ress++;
				o-=c[i].a;
			}
			else{cor=true;break;}
		}
		if(cor)ress++;
	}
	else if(ress%2==1&&c[0].d==c[0].a){
		bool cor=false;
		ress--;
		o+=c[0].a;
		sort(c+1,c+n,cmpa);
		for(int i=1;i<n;i++){
			if(o-c[i].a>=0){
				ress++;
				o-=c[i].a;
			}
			else{cor=true;break;}
		}
		if(cor)ress++;
	}
	sort(c,c+n,cmp);
	int j=1;
	while(m>0){
		j%=n;		
		if(j!=0&&c[0].d>c[j].a&&c[j].cnt==1){
			ans++;
			m-=c[j].a;
			c[j].cnt++;
		}
		else{
			int i=c[0].cnt%2;
			if(i==1){
				m-=c[0].a;
				if(m<0) break;
				ans++;
				c[0].cnt++;
			}
			else{
				m-=c[0].b;
				if(m<0) break;
				ans++;
				c[0].cnt++;
			}
	    }
		j++;
	}
	cout<<max(ans,ress-1);
	return 0;
}
