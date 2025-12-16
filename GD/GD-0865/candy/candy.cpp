#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+7;
ll n,m;
ll ypy;
ll ans;
ll sum;
ll cnt;
ll zyb;
struct cdy{
	ll x,y,id=0;
	ll hxf;
}s[N];
int cmp1(cdy a,cdy b){
	if(a.x+a.y==b.x+b.y){
		return a.x<b.x;
	}
	else return a.x+a.y<b.x+b.y;
}
int cmp2(cdy a,cdy b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	cin>>n>>m;
	scanf("%lld %lld",&n,&m);
	for(ll i=1;i<=n;i++){
//		cin>>s[i].x>>s[i].y;
		scanf("%lld %lld",&s[i].x,&s[i].y);
		s[i].hxf=i;
	}
	sort(s+1,s+n+1,cmp1);
	ypy=min(s[1].x,s[1].y);
	zyb=max(s[1].x,s[1].y);
//	cout<<"ypy1 "<<s[1].hxf<<' '<<s[1].x<<' '<<s[1].y<<endl;
	for(ll i=2;i<=n;i++){
		if(s[i].x<=ypy&&m>=s[i].x){
			m-=s[i].x;
//			sum+=s[i].x;
			s[i].id=1;
			ans++;
//			cout<<"ypy "<<s[i].hxf<<' '<<s[i].x<<endl;
		}
//		else if(s[i].x>ypy&&m>=s[i].x){
//			if(zyb==s[1].x&&sum+s[i].x<=zyb){
//				sum+=s[i].x;
//				m-=s[i].x;
//				s[i].id=1;
//				ans++;
//			}
//		}
	}
	ll num=(m/(s[1].x+s[1].y));
//	cout<<"nub "<<num<<endl;
	m%=(s[1].x+s[1].y);
//	cout<<m<<endl;
	ans+=(num*2);
	sort(s+2,s+n+1,cmp2);
//	cout<<"ypy"<<endl;
//	for(ll i=1;i<=n;i++){
//		cout<<s[i].x<<' '<<s[i].y<<endl;
//	}
//	cout<<"ypy"<<endl;
//	cout<<m<<endl;
//	if(ypy<=m&&m<=zyb&&zyb==s[1].x){
////		int k=0;
////		for(int i=2;i<=n;i++){
////			if(s[i].id==0){
////				k=i;
////				break;
////			}
////		}
//		cout<<"kyl"<<k<<endl;
//		if(s[k].x<zyb&&m<s[k].x){
//			m+=zyb;
//			ans--;
//			cout<<"mxmxmxmxmxmxm"<<endl;
//		}
//		
//	}
	ll sus=0;
	for(ll i=1;i<=n;i++){
		if(m>=s[i].x&&s[i].id==0){
			m-=s[i].x;
			ans++;
//			if(s[i].y<s[i+1].x){
//				m-=s[i].y;
//				ans++;
//			}
//			cout<<"ypy "<<s[i].hxf<<' '<<s[i].x<<endl;
		}
		else if(m<s[i].x&&s[i].id==0){
			if(zyb==s[1].x&&s[1].x!=s[1].y){
				if(s[i].x<zyb&&m<s[i].x&&sus==0){
					m+=zyb;
					m-=s[i].x;
					sus=1;
//					ans--;
//					cout<<"mxmxmxmxmxmxm"<<endl;
				}
			}
		}
	}
//	cout<<ans<<endl;
	printf("%lld\n",ans);
//	cout<<m<<endl;
	return 0;
}
/*
7 4006
2000 3
1 10000000000000
1 10000000000000
1 10000000000000
4 1287432124
5 432751436572
6 3249753290
*/
