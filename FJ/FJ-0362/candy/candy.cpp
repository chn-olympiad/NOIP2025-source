#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m;
ll X,Y;
struct candy{
	ll x,y;
	ll sum;
	bool si;
}a[N];
bool cmpsum(candy xx,candy yy){
	if(xx.sum==yy.sum) return xx.x<yy.x;
	return xx.sum<yy.sum;
}
bool cmpx(candy xx,candy yy){
	if(xx.x==yy.x) return xx.sum<yy.sum;
	return xx.x<yy.x;
}
ll ge(int S,int ans){
	bool flag=0;
	if(S%2==1) flag=1;
	sort(a+1,a+1+n,cmpx);
	//cout<<"ge:"<<endl;
	//for(ll i=1;i<=10;i++) cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<endl;
	for(ll i=1;i<=n;i++){
		//cout<<ans<<" "<<S<<endl;
		if(a[i].x>Y&&flag==1&&ans+Y<=m){
			S+=1; 
			ans+=Y;
			i--;
			flag=0;
			continue;
		}
		if(ans+a[i].x>m) return S;
		ans+=a[i].x;
		if(a[i].sum<a[i+1].x){
			if(ans+a[i].y>m) return S;
			ans+=a[i].y;
			i--;
		}
		S+=1;
		if(ans==m) return S;
	}
	return S;
}
//ll ge1(int S,int ans){
//	bool flag=0;
//	if(S%2==1) flag=1;
//	sort(a+1,a+1+n,cmpx);
//	//cout<<"ge:"<<endl;
//	//for(ll i=1;i<=10;i++) cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<endl;
//	for(ll i=1;i<=n;i++){
//		if(a[i].si==1) continue;
//		//cout<<ans<<" "<<S<<endl;
//		if(a[i].x>Y&&flag==1&&ans+Y<=m){
//			S+=1; 
//			ans+=Y;
//			i--;
//			flag=0;
//			continue;
//		}
//		if(ans+a[i].x>m) return S;
//		ans+=a[i].x;
//		if(a[i].sum<a[i+1].x){
//			if(ans+a[i].y>m) return S;
//			ans+=a[i].y;
//			i--;
//		}
//		S+=1;
//		if(ans==m) return S;
//	}
//}
//ll initge(int S,int ans){
//	sort(a+1,a+1+n,cmpx);
//	int sum=0;
//	for(ll i=1;i<=n;i++){
//		if(sum+a[i].x>X) break;
//		sum+=a[i].x;
//		ans+=a[i].x;
//		S+=1;
//		a[i].si=1;
//	}
//	sort(a+1,a+1+n,cmpsum);
//	while(ans<=m){
//		if(ans+a[1].sum>m){
//			ll SS=S-1,ans1=ans-a[1].y;
//			ll SSS=S-2,ans2=ans-a[1].sum;
//			ll SSSS=S-3,ans3=ans-a[1].sum-a[1].y;
//			return max(max(ge1(S,ans),ge1(SS,ans1)),max(ge1(SSS,ans2),ge1(SSSS,ans3)));
//		}
//		ans+=a[1].sum;
//		S+=2;
//		//cout<<ans<<" "<<S<<endl;
//		if(ans==m){
//			return S;
//		}
//	}
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	ll i;
	ll ans=0;
	ll S=0;
	for(i=1;i<=n;i++){cin>>a[i].x>>a[i].y;a[i].sum=a[i].x+a[i].y;}
	sort(a+1,a+1+n,cmpsum);
	X=a[i].x;
	ll geS=0;//initge(0,0);
	sort(a+1,a+1+n,cmpsum);
	Y=a[1].y;
	//for(i=1;i<=10;i++) cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<endl;
	while(ans<=m){
		if(ans+a[1].sum>m){
			ll SS=S-1,ans1=ans-a[1].y;
			ll SSS=S-2,ans2=ans-a[1].sum;
			ll SSSS=S-3,ans3=ans-a[1].sum-a[1].y;
			ll SSSSS=S-4,ans4=ans-a[1].sum-a[1].sum;
			cout<<max(ge(SSSSS,ans4),max(max(ge(S,ans),ge(SS,ans1)),max(ge(SSS,ans2),ge(SSSS,ans3))));
			return 0;
		}
		ans+=a[1].sum;
		S+=2;
		//cout<<ans<<" "<<S<<endl;
		if(ans==m){
			cout<<max(geS,S);
			return 0;
		}
	}
	cout<<S;
	return 0;
}

