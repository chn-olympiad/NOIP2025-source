#include<bits/stdc++.h>
using namespace std;
int a[100005][3];
struct node{
	int money;
	int num;
}c[100005];
bool cmp(node a,node b){
	return a.money<b.money;
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,minn,ans,minnum;
	scanf("%d%d",&n,&m);
	scanf("%d%d",&a[1][0],&a[1][1]);
	minn=a[1][0]+a[1][1];
	minnum=1;
	c[1].money=a[1][0];
	c[1].num=1;
	for(int i=2;i<=n;i++){
		scanf("%d%d",&a[i][0],&a[i][1]);
		c[i].money=a[i][0];
		c[i].num=i;
		if(a[i][0]+a[i][1]<minn){
			minn=a[i][0]+a[i][1];
			minnum=i;
		}
	} 
	sort(c,c+n+1,cmp);
	int minused=a[c[1].num][1];
	int minunum=c[1].num;
	/*
	int minnum=c[cnt].num;
	*/
	ans=0;
	int cnt=1;
	while(m>0){
		/*
		if(minused<=c[cnt].money){
			ans=ans+(m/(a[minnum][0]+a[minnum][1]))*2;
			m=m%(a[minnum][0]+a[minnum][1]);
			break;
		}
		else{
			m-=c[cnt].money;
			c[cnt].money=a[c[cnt].num][1];
			if(a[c[cnt].num][1]<minused){
				minused=a[c[cnt].num][1];
				minnum=c[cnt].num;
			}
		}
		*/
		//cout<<minunum<<" "<<c[1].money<<" "<<cnt<<endl;
		if(minunum==minnum || 2*c[cnt].money>minn){
			ans=ans+(m/(a[minnum][0]+a[minnum][1]))*2;
			m=m%(a[minnum][0]+a[minnum][1]);
			//cout<<ans<<" "<<m<<endl;
			break;
		}
		else{
			if(m<c[cnt].money) break;
			m-=c[cnt].money;
			c[cnt].money=a[c[cnt].num][1];
			if(a[c[cnt].num][1]<minused){
				minused=a[c[cnt].num][1];
				minunum=c[cnt].num;
			}
			ans++;
			cnt++;
			//cout<<ans<<" "<<m<<endl;
		}
	} 
	sort(c,c+n+1,cmp);
	cnt=1;
	m-=c[cnt].money;
	while(m>0){
		ans++;
		cnt++;
		m-=c[cnt].money;
	}
//	for(int i=1;i<=n;i++){
//		cout<<c[i].money<<" ";
//	}
	printf("%d\n",ans);
	return 0;
}
