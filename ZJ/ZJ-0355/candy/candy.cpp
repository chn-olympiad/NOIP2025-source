#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const int INF=1e9+7;
struct candyy{
	long long a,b;
	long long c;
	int id;
};
candyy cd[N];
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int n;
	long long m,minn=INF,minb=INF,mina=INF;int mini=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cd[i].a>>cd[i].b;
		cd[i].c=cd[i].a+cd[i].b;
		cd[i].id=i;
		if(minn>cd[i].c){
			minn=cd[i].c;
			mini=i;
			minb=cd[i].b;mina=cd[i].a;
		}
	}
	sort(cd+1,cd+n+1,[](candyy a,candyy b){
		return a.a<b.a;
	});
	ans+=(m/minn)*2;
	m=m%minn;
	if(mina<minb){
		m+=minb;ans--;
		int ti=1;
//		cerr<<mina<<" "<<minb;
//		cerr<<"\n"<<m<<" "<<minn<<"\n"<<ans<<"\n";
		for(long long i=1;i<=n;i++){
			ti=i;
//			cerr<<cd[i].a<<" "<<cd[i].b<<"\n";
			if(cd[i].id==mini) continue;
			if(m-cd[i].a<0) break;
			else{
				m-=cd[i].a;
				ans++;
			}
		}
		for(long long i=ti;i<=n;i+=2){
//			cerr<<cd[i].a<<" "<<cd[i].b<<"\n";
			if(cd[i].id==mini) continue;
			if(cd[i].a+cd[i+1].a>minn) break;
			else{
				if(m-cd[i].a-cd[i+1].a<0){
					ans-=2;
					m+=minn;
				}
				m-=cd[i].a+cd[i+1].a;
				ans+=2;
			}
		}
	}else if(mina>=minb){
		long long tm=0;
//		cerr<<ans<<"\n";
		int ti=1;
		for(long long i=1;i<=n;i++){
			ti=i;
//			cerr<<cd[i].a<<" "<<cd[i].b<<"\n";
//			if(cd[i].id==mini) continue;
			if(cd[i].a>m) break;
			else{
				m-=cd[i].a;
				ans++;
			}
		}
//		cerr<<"\n";
		for(long long i=ti;i<=n;i+=2){
//			cerr<<cd[i].a<<" "<<cd[i].b<<"\n";
//			if(cd[i].id==mini) continue;
			if(cd[i].a+cd[i+1].a>minn) break;
			else{
				if(m-cd[i].a-cd[i+1].a<0){
					ans-=2;
					m+=minn;
				}
				m-=cd[i].a+cd[i+1].a;
				ans+=2;
			}
		}
//		cerr<<ans<<" "<<tm<<"\n";
	}
	
	
//	if(cd[ti].a>mina){
//		if(m>=mina){
//			m-=mina;ans++;
//		}
//	}
//	cerr<<m<<"\n";
//	for(int i=ti;i<=n;i++){
//		cerr<<cd[i].a<<" "<<cd[i].b<<"\n";
//		if(cd[i].id==mini) continue;
//		if(m-cd[i].a<0) break;
//		else{
//			m-=cd[i].a;
//			ans++;
//		}
//	}
//	
//	for(int i=1;i<=n;i++){
//		cerr<<cd[i].a<<" "<<cd[i].b<<" "<<cd[i].c<<"\n";
//	}
	
	cout<<ans<<"\n";
//	cerr<<ans<<"\n";
	return 0;
}