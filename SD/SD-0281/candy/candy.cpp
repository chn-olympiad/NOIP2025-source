#include<bits/stdc++.h>
using namespace std;
long long n,m,dp[100005][2],mina=1e18,cnt;
struct node{
	long long x,y,num;
}a[100005];
bool cmp(node x,node y){
	return x.x<y.x;
}
bool cmp2(node x,node y){
	return x.y<y.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;//x奇y偶 
		mina=min(mina,a[i].x+a[i].y);
	}
	if(mina==2){
		cout<<m;
		return 0;
	}
	while(1){
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		long long xa=a[i].x+a[i-1].x;
		if(xa<=mina){
			if(m>=a[i].x)m-=a[i].x,cnt++,a[i].num++;
			else{
				cout<<cnt;
				return 0;
			}
		}
		else{
			m+=a[i-1].x;cnt--;a[i-1].num--;
			long long s=m/mina,minn=1e9+7,minx=1e9+7,mini=0;//n当前min,x下一个min 
			cnt+=s*2;
			m-=1ll*s*mina;
			while(1){
				for(int j=1;j<=n;j++){
					long long now=a[j].num%2?a[j].y:a[j].x;
					if(now<minn||(now==minn&&(a[j].num%2?a[j].x:a[j].y)<minx)){
						minn=now;
						mini=i;
						minx=a[j].num%2?a[j].x:a[j].y;
					}
				}
				
				if(m>=minn){
					m-=minn;
					a[mini].num++;
					cnt++;
				}
				else{
					cout<<cnt;
					return 0;
				}
			}
			cout<<cnt;
			return 0;
		}
	}
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		long long xa=a[i].y+a[i-1].y;
		if(xa<=mina){
			if(m>=xa)m-=a[i].y,cnt++,a[i].num++;
			else{
				cout<<cnt;
				return 0;
			}
		}
		else{
			m+=a[i-1].y;cnt--;a[i-1].num--;
			long long s=m/mina,minn=1e9+7,minx=1e9+7,mini=0;//n当前min,x下一个min 
			cnt+=s*2;
			m-=1ll*s*mina;
			while(1){
				for(int j=1;j<=n;j++){
					long long now=a[j].num%2?a[j].y:a[j].x;
					if(now<minn||(now==minn&&(a[j].num%2?a[j].x:a[j].y)<minx)){
						minn=now;
						mini=i;
						minx=a[j].num%2?a[j].x:a[j].y;
					}
				}
				
				if(m>=minn){
					m-=minn;
					a[mini].num++;
					cnt++;
				}
				else{
					cout<<cnt;
					return 0;
				}
			}
			cout<<cnt;
			return 0;
		}
	}
	}
	cout<<cnt;
	return 0;
}
/*
先小到大找一遍奇数个，如果有相邻两个的和大于一组奇偶和就全选那个奇偶，然后一直判断最小值。
如果x都足够小就找y 

7个样例都过了，希望能AC
9:28 
by:lain_yc
upd: 
y也找完了呢？ 
开个东西再跑一次吧
9:42 
*/
