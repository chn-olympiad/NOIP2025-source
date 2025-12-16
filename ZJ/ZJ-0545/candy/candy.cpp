#include<bits/stdc++.h>
using namespace std;
struct candy{
	int x,y;
}a[100010];
int n,m;
int gg=0x3f3f3f3f,q;
bool cmp1(candy l,candy r){
	if(l.x!=r.x)return l.x<r.x;
	return l.y<r.y;
} 
int ans1,ans2;
int la;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++)
		if(gg>=a[i].x+a[i].y)
			q=i,gg=a[i].x+a[i].y;
	for(int i=1;i<=n;i++){
		if(a[i].x*2<gg){
			ans1++,m-=a[i].x;
		} else{
			la=i;
			break;
		}
	}
	int num=m/gg;
	ans1+=2*num;
	m-=gg*num;
	ans2=ans1;
	int mm=m;
	for(int i=la;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			ans1++;
		}
	}
	ans2--;
	mm+=a[q].x;
	for(int i=la;i<=n;i++){
		if(mm>=a[i].x){
			mm-=a[i].x;
			ans2++;
		}
	}
	cout<<max(ans1,ans2);
	return 0;
}

