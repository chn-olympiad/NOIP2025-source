#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct node{
	int x,y,sum,id;
//	int sum=x+y;
	bool operator <(const node &t)const{
		if(t.sum==sum)return x<t.x;
		else return sum<t.sum;
	}
};
node a[N];

struct edge{
	int val,id;
	bool operator <(const edge &t)const{
		return val<t.val;
	}
};

edge b[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n;
	ll m;
	cin>>n>>m;
	ll pm=m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;a[i].id=i;
		b[i].val=a[i].x;b[i].id=i;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	
	
	ll ans=0;
	
//	cerr<<a[1].sum<<" qwq\n";
	
	bool flag=0;
	
	int res=0;
	
//	for(int i=1;i<=n;i++){
//		if(b[i].val>=a[1].x){
//			res=i;
//			break;
//		}
//		if(m>=b[i].val){
//			if(b[i].id==a[1].id)flag=1;
//			ans++;
//			m-=b[i].val;
////			cerr<<b[i].val<<" qwq\n";
//		}
//		else{
//			res=i;
//			break;
//		}
//	}
	
//	cerr<<m<<" mmm\n";
	
	
//	if(flag==1){
//		if(m>=a[1].y){
//			ans++;
//			m-=a[1].y;
//		}
////		else{
////			cout<<ans;
////			return 0;
////		}
//	}
	
//	cerr<<"qwqn";
	
	ans+=(m/a[1].sum)*2;
	m%=a[1].sum;
	
//	cerr<<ans<<" ANSWU\n";
	
	for(int i=1;i<=n;i++){
//		if(b[i].val>=a[1].x)break;
		if(m>=b[i].val){
//			if(b[i].id==a[1].id)flag=1;
			ans++;
			m-=b[i].val;
//			cerr<<b[i].val<<" qwq\n";
		}
		else break;
	}
	
//	cerr<<ans<<" ANSWU\n";
	
	for(int k=1;k<=n;k++){
		ll mn=pm;
		ll cnt=0;
		cnt+=((mn/a[1].sum)-k)*2;
		mn%=a[1].sum;
		mn+=a[1].sum*k;
		
		for(int i=1;i<=n;i++){
			if(mn>=b[i].val){
				cnt++;
				mn-=b[i].val;
			}
			else break;
		}
		
//		cerr<<k<<" "<<cnt<<" qwq\n";
		
		ans=max(ans,cnt);
		
	}
	
	cout<<ans;
	
	return 0;
} 
