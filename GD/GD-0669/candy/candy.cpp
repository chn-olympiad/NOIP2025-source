#include<bits/stdc++.h>
#define int long long int 
using namespace std;
const int N=1e5+10;
struct Node{
	int x,y;
}a[N];
int n,m,ans,sheng,jlx,jly,num,sum,jl;
bool cmp(Node b,Node c){
	return b.x+b.y<c.x+c.y;
}
bool cmpp(Node b,Node c){
	return b.x<c.x;
}
//bool cmppp(Node b,Node c){
//	return b.y<c.y;
//}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<"\n";
//	}
//	cout<<"\n";
	ans+=(m/(a[1].x+a[1].y))*2;
	sheng=m%(a[1].x+a[1].y);
	jlx=a[1].x;
	jly=a[1].y;
	sort(a+1,a+1+n,cmpp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<"\n";
//	}
//	cout<<"\n";
//	sort(a+1,a+1+n,cmppp);
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<" "<<a[i].y<<"\n";
//	}
//	cout<<"\n";
	num=ans;
	jl=sheng;
	for(int i=1;i<=n;i++){
//		cout<<ans<<"\n";
		if(sheng-a[i].x>=0){
			ans++;
			sheng-=a[i].x;
		}
		if(sheng-a[i].y>=0&&a[i].x==a[i].y){
			ans++;
			sheng-=a[i].x;
		}
	}
//	cout<<ans<<"\n";
	int cnt=0;
	sheng=jl;
	for(int i=1;i<=n;i++){
//		cout<<num<<" "<<sheng<<"\n"; 
		if(sheng-a[i].x>=0){
			num++;
			sheng-=a[i].x;
		}
		else{
			while(sheng<a[i].x&&num){
				cnt++;
				num--;
				if(cnt%2==1){
					sheng+=jly;
				}
				else{
					sheng+=jlx;
				}
			}
			if(sheng-a[i].x>=0){
				num++;
				sheng-=a[i].x;
			}
		}
		if(sheng-a[i].y>=0&&a[i].x>=a[i].y){
			num++;
			sheng-=a[i].y;
		}
		ans=max(ans,num);
	}
//	cout<<num<<" "<<sum<<"\n"
	cout<<ans;
}
