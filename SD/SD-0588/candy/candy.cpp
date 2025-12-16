#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+5;
LL n,m,cost=2e9+5,ans,ans2,last;
struct node{
	int v1,v2;
	bool operator <(const node &x){
		return v1<x.v1;
	}
}obj[N];
bool cmp(const node &x,const node &y){
	return x.v2<y.v2;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;//种类数,钱数
	for(int i=1;i<=n;i++){
		cin>>obj[i].v1>>obj[i].v2;
		if(obj[i].v1>obj[i].v2){
			swap(obj[i].v1,obj[i].v2);
		}
		if(cost>obj[i].v1+obj[i].v2){
			cost=obj[i].v1+obj[i].v2;
		}
	}
	if(cost>=m){
		sort(obj+1,obj+n+1);
		LL m2=m;
		for(int i=1;i<=n;i++){
			if(m2<obj[i].v1) break;
			else{
			m2-=obj[i].v1;
			ans2++;
			}	
		}sort(obj+1,obj+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m2<obj[i].v2) break;
			else{
			m2-=obj[i].v2;
			ans2++;
			}	
		}
	}
	sort(obj+1,obj+n+1);
	ans=(m/cost)*2;
	last=m-cost*(m/cost);
	for(int i=1;i<=n;i++){
		if(last>=obj[i].v1){
			ans++;
			last-=obj[i].v1;
		}else{
			break;
		}
	}
	if(ans2>ans){
		ans=ans2;
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
