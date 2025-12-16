#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
priority_queue<pair<ll ,ll > , vector<pair<ll, ll> > ,greater<pair<ll,ll> > >q;
int n;
ll m,ans;
ll a[N],b[N],tk,tki;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll u,v;
		cin>>u>>v;
		a[i]=u,b[i]=v;
		if(i==1){
			tk=a[i]+b[i];
			tki=1;
		}
		if(a[i]+b[i]<tk){
			tki=i;
			tk=a[i]+b[i];
		}
		if(a[i]+b[i]==tk&&a[i]<a[tki]){
			tki=i;
			tk=a[i]+b[i];
		}
		q.push({u,v});
	}
	while(m>=q.top().first){
//		cout<<m<<' '<<q.top().first<<endl;
		ll u1,u2,v1,v2;
		u1=q.top().first;
		v1=q.top().second;
		q.pop();
		u2=q.top().first;
		v2=q.top().second;
		q.pop();
		if(u2+u1<tk){
			if(m>=u2+u1){
				ans+=2;
				m-=u2+u1;
				if(u1==a[tki]||u2==a[tki]){
					swap(a[tki],b[tki]);
				}
				q.push({v1,u1});
				q.push({v2,u2});
//				cout<<u2<<' '<<u1<<endl;
				continue;
			}else{
				q.push({u1,v1});
				q.push({u2,v2});
				break;
			}
		}else{
			q.push({u1,v1});
			q.push({u2,v2});
			ll uu=m/tk;
			if(uu*tk>m){
				uu--;
			}
//			cout<<te<<' '<<uu;
			ans+=2*uu;
//			cout<<ans;
			m-=uu*tk;
			break;
		}
	}
	int uk=q.top().first;
//	cout<<m<<' '<<uk<<' '<<a[tki]<<' '<<b[tki];
	if(uk>a[tki]&&m>=a[tki]){
		m-=a[tki];
		ans++;
		if(uk<b[tki]&&m>=uk){
			m-=uk;
			ans++;
		} 
	}if(uk<=a[tki]&&m>=uk){
		m-=uk;
		ans++;
		if(m>=a[tki]){
			m-=a[tki];
			ans++;
		}
	}
//	cout<<m<<' '<<q.top().first<<endl;
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
