#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e6+5;
int n,mn=1e10;
struct node{
	int x,y;
}a[N];
int get(int j,int m){
	int ans=0;
	int mn2=1e10;
		for(int i=1;i<=j;i++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
				mn2=min(a[i].y,mn2);
			}
		}	
		int c=(m/mn);
		m-=c*mn;
		ans+=c*2;
		if(mn2<=a[j+1].x){
			if(m>=mn2){
				m-=mn2;
				ans++;
			}
		}	
		for(int i=j+1;j<=n;j++){
			if(m>=a[i].x){
				m-=a[i].x;
				ans++;
			}	
		}	
		return ans;
}
signed  main(){
//	system("fc candy.out candy7.ans");
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,[](node x,node y){
		if(x.x==x.y)return x.y<y.y;
		return x.x<y.x;
	});
	int ans=0;
	int j=1;
	while(a[j].x*2<=mn)j++;
	j--;
	if(j%2==0){
		ans=max(ans,get(j,m));
		if(j>1)ans=max(ans,get(j-1,m));
	}	
	else {
		ans=max(ans,get(j-1,m));
		ans=max(ans,get(j,m));
	}	
	cout<<ans<<endl;
}
/*
3 15
1 7
2 3
3 1

*/
