#include<bits/stdc++.h>
using namespace std;

int n,bestid;
long long m,cnt,cnt1,cnt2,cnt3,bestx,besty,ans=9223372036854775807ll;
long long bests;
struct C{
	int id;
	long long x,y;
}candy[100005]; 
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].id=i; 
		if(candy[i].x+candy[i].y<ans){
			bestx=candy[i].x;besty=candy[i].y;
			bests=(bestx+besty)/2;
			ans=candy[i].x+candy[i].y;
			bestid=candy[i].id;
		}
	}
	sort(candy+1,candy+n+1,[&](C a,C b){
		return a.x<b.x;
	});
	int lastin=0;
	for(int i=1;i<=n;i++){
		if(candy[i].x<bests&&candy[i].id!=bestid){
			m-=candy[i].x;
			cnt++;
		}else{
			lastin=i;
			break;
		}
	}
	long long ci=m/(bestx+besty);
	m-=(bestx+besty)*ci;
	cnt+=ci*2ll;
	// 1
	for(int i=lastin-1;i>=1;i--){
		if(m>=candy[i].y){
			cnt1++;
			break;
		}
	}
	// 2
	for(int i=lastin;i<=n;i++){
		if(m>=candy[i].x){
			m-=candy[i].x;
			cnt2++;
		}
	}
	// 3
	if(m+candy[lastin-1].x>=(bestx+besty)) cnt3++;
	cout<<cnt+max(max(cnt1,cnt2),cnt3);
	return 0; 
}
