#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans=0; 
struct Can{
	int x,y,sum,s;
	int half=0;
	bool bou=0;
}c[100009];
bool cmp(Can &a,Can &b){
	return a.x<b.x;
}
int main () {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	int minn=INT_MAX,minnid;
	for(int i=1;i<=n;i++){
		scanf("%d %d",&c[i].x,&c[i].y);
		c[i].sum=c[i].x+c[i].y;
		if(c[i].sum%2){
			c[i].half=1;
			c[i].s=c[i].sum/2;
		}
		else{
			c[i].half=0;
			c[i].s=c[i].sum/2;
		}
	}
	sort(c+1,c+1+n,cmp);
	for(int i=1;i<=n;i++){
		if((minn+c[minnid].half)>c[i].s) {
			minn=c[i].s;
			minnid=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(i==minnid){
			int t=m/c[minnid].sum;
			m%=c[minnid].sum;
			ans+=t*2;
		}
		if(c[i].x<(minn+c[minnid].half)){
			if(m>=c[i].x){
				m-=c[i].x;
				ans++;
				c[i].bou=1;
			}
			else {
				m=0;
				break;
			}
		}
	}
	while(m){
		bool flag=0;
		for(int j=1;j<=n;j++){
			int temp=INT_MAX,tempid=-1;
			for(int k=1;k<=minnid;k++){
				if(c[k].bou){
					if(temp>c[k].y){
						temp=c[k].y;
						tempid=k;
					}
				}
			}
			if(c[j].x<temp){
				if(m>=c[j].x){
					if(!c[j].bou){
						m-=c[j].x;
						ans++;
						flag=1;
						c[j].bou=1;
					}
				}
				else {
					m=0;
					break;
				}
			}
			else if(c[j].x==temp){
				c[tempid].bou=0;
				if(m>=temp&&tempid!=-1){
					m-=temp;
					ans++;
					flag=1;
				}
				else {
					m=0;
					break;
				}
			}
			if(j==n&&!flag){
				c[tempid].bou=0;
				if(m>=temp&&tempid!=-1){
					m-=temp;
					ans++;
				}
				else {
					if(tempid!=-1){
						m=0;
						break;
					}
				}
			}
		}
	}
	printf("%lld",ans);
	return 0;
}

