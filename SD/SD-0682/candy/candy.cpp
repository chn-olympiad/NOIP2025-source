#include<iostream>
#include<cstdio>
#include<algorithm>
#include<map>
using namespace std;
int n;
long long m;
struct node{
	long long x,y;
}candy[100007];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>n>>m;
	long long minn=0,cnt=0,ans=0;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		if(i==1){
			minn=candy[i].x+candy[i].y;
		}else{
			minn=min(candy[i].x+candy[i].y,minn);
		}
	}
	sort(candy+1,candy+1+n,cmp);
	cnt=m/minn;
	m=m-cnt*minn;
	ans=cnt*2;
	for(int i=1;i<=n;i++){
		if(m>=candy[i].x){
			m-=candy[i].x;
			ans++;
		}else if(cnt>0){
			long long pr=0,num=0;
			while(pr+candy[i].x<=minn+m&&i<=n){
				pr=pr+candy[i].x;
				num++;
				i++;
			}
			i--;
			if(num>=2){
				cnt--;
				m=minn+m-pr;
				ans=ans+num-2;
			}else break;
		}
	}
	cout<<ans;
	return 0;
} 
