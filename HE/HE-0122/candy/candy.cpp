#include<bits/stdc++.h>
using namespace std;
const int N=114514;
struct sj{
	int x,y;
	int us=0;
}ca[N];
bool cmp(sj a,sj b){
	return a.x<b.x;
}
int n,num[N];
long long m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.ans","w",stdout);
	cin>>n>>m;
	bool bf=1,bf2=1;
	for(int i=1;i<=n;i++){
		cin>>ca[i].x>>ca[i].y;
		if(ca[i].x!=ca[i].y) bf=0;
		if(ca[i].x<ca[i].y) bf2=0;
	}
	if(n==1){
		long long ys=m%(ca[1].x+ca[1].y);
		long long ans=(m/(ca[1].x+ca[1].y))*2;
		if(ys>=ca[1].x) ans++;
		cout<<ans;
		return 0;
	}
	else if(n==2){
		long long mic=min(ca[1].x+ca[1].y,ca[2].x+ca[2].y);
		long long ys=m%mic,ans=(m/mic)*2;
		if(ys>=ca[1].x) ans++;
		if(ys>=ca[2].x) ans++;
		cout<<ans;
		return 0;
	} 
	else if(bf==1){
		long long mic=1e12;
		for(int i=1;i<=n;i++){
			mic=min(mic,1ll*ca[i].x);
		}
		long long ans=m/mic;
		cout<<ans;
	}
	else if(bf2==1){
		long long mic=1e12;
		for(int i=1;i<=n;i++){
			mic=min(mic,1ll*(ca[i].x+ca[i].y));
		}	
		long long ys=m%mic,ans=(m/mic)*2;
		sort(ca+1,ca+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(ys>=ca[i].x){
				ans++;
				ys-=ca[i].x;
			}
			else break;
		}
		cout<<ans;
	}
	else{
		long long mic=1e9,mix=1e9,miy=1e9;
		for(int i=1;i<=n;i++){
			mic=min(mic,1ll*(ca[i].x+ca[i].y));
		}
		for(int i=1;i<=n;i++){
			if(mic==ca[i].x+ca[i].y){
				mix=ca[i].x;
				miy=ca[i].y;
				break;
			}
		}
		bool bf=0;
		sort(ca+1,ca+1+n,cmp);
		long long ans=0,cnt=0;
		for(int i=1;i<=n;i++){
			if(ca[i].x<=miy){
				m-=ca[i].x;
				ca[i].us=1;
				ans++;
				if(ca[i].x==mix){
					bf=1;
					ca[i].us=0;
				} 
			}
			else break;
		}
		if(bf==1){
			 ans++;
			 m-=miy;
		}
		long long ys=m%mic;
		ans+=(m/mic)*2;
		for(int i=1;i<=n;i++){
			if(ca[i].us==1){
				num[i]=ca[i].y;
			}
			else{
				num[i]=ca[i].x;
			}
		}
		sort(num+1,num+1+n);
		for(int i=1;i<=n;i++){
			if(ys>=num[i]){
				ys-=num[i];
				ans++;
			}
			else break;
		}
		cout<<ans;
	}
	return 0;
}
/*
7个大样例过了6个，第六个大样例我的81 答案83
如果这题能拿70分我就决定一年不玩维什戴尔
唉，玩ew玩的 
3 15
1 7
2 3
3 1
*/
