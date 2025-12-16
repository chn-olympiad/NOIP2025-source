#include<bits/stdc++.h>
using namespace std;
struct Candy{
	long long cx,cy;
	int cnt;
}candys[100005];
long long items1[100005],items2=0x3f3f3f3f3f3f3f3fll;
long long n,m,sm;
long long ans,newans;
long long atpc;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candys[i].cx>>candys[i].cy;
		atpc+=candys[i].cx+candys[i].cy;
		items1[i]=candys[i].cx;
		items2=min(items2,candys[i].cx+candys[i].cy);
	}
	sort(items1+1,items1+n+1);
	ans=m/items2*2;
	newans=ans;
	sm=m%items2;
	for(int i=1;i<=n;i++){
		if(sm>=items1[i]){
			sm-=items1[i];
			newans++;
		}else{
			if(newans>=ans){
				ans=newans;
				newans=ans-2;
				sm+=items2;
				i--;
			}else{
				break;
			}
		}
	}
	if(newans>ans){
		ans=newans;
	}
	cout<<ans;
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
