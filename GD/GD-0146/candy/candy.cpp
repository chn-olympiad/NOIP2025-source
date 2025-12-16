#include<bits/stdc++.h>
#define rep(i,a,n) for(int i=(a);i<=(n);++i)
#define per(i,a,n) for(int i=(n);i>=(a);--i)
#define SZ(x) ((int)(x).size())

using namespace std;

typedef long long ll;
typedef double db;
typedef pair<int,int> pii; 

const int maxn=1e5+10;

int n;
pii a[maxn];
ll m,res,cnt;

void solve(){
	scanf("%d%lld",&n,&m);
	int mn=2e9;
	rep(i,1,n){
		scanf("%d%d",&a[i].first,&a[i].second);	
		mn=min(mn,a[i].first+a[i].second); 
	}
	cnt=m/mn;
	res=cnt*2ll;
	m-=cnt*mn;
	sort(a+1,a+1+n,[&](const pii &X,const pii &Y){
		return X.first<Y.first;	
	});
	int o=n+1;
	rep(i,1,n){
		if(m>=a[i].first){
			m-=a[i].first;
			res++;
		}
		else{
			o=i;
			break;
		}
	}
//	printf("%lld %lld %d\n",res,cnt,o);
	while(cnt && o!=n+1){
		cnt--;
		res-=2;
		m+=mn;
		int cur=o;
		ll sum=0;
		while(cur<=n && sum+a[cur].first<=m){
			sum+=a[cur].first;
			cur++;
		}
//		printf("# %d %lld %lld\n",cur,sum,m);
		if((cur-o==2 && sum>=mn) || (cur-o==1)){
			cnt++;
			res+=2; 
			m+=mn;
			break;
		}
		res+=cur-o;
		o=cur;
		m-=sum;
	}
	printf("%lld\n",res);
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	int _=1;
//	scanf("%d",&_);
	while(_--) solve();
}
