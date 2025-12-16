#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long ans;
struct candy{
	long long x,y,sum,flagg=0x3f3f3f3f;
}can[114514];
int read_(){
	char c=getchar();
	bool flag=1;
	long long sum=0;
	while(c>'9'||c<'0'){
		if(c=='-')flag=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		sum=sum*10+c-'0';
		c=getchar();
	}
	return sum*flag;
}
void write_(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>=10)write_(x/10);
	putchar(x%10+'0');
	return;
}
bool cmp1(candy x,candy y){
	return x.flagg<y.flagg;
}
int main(){
//	提交以前取消注释 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read_(),m=read_();
	long long minn=0x3f3f3f3f,minx=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		can[i].x=read_();
		can[i].y=read_();
		can[i].sum=can[i].x+can[i].y;
		if(can[i].x<can[i].y){
			can[i].flagg=can[i].x;
			can[i].x=can[i].y;
			can[i].y=can[i].sum-can[i].x;
		}
		if(minn==can[i].sum){
			minx=min(minx,can[i].x);
		} 
		if(minn>can[i].sum){
			minn=can[i].sum;
			minx=can[i].x;
		}
	}
	sort(can+1,can+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(can[i].flagg*2<minn){
			m-=can[i].flagg;
			ans++;
		}
		if(can[i].flagg*2==minn){
			if(can[i].flagg<=minx){
				m-=can[i].flagg;
				ans++;
			}
		}
		if(can[i].flagg*2>minn){
			minx=min(minx,can[i].flagg);
			break;
		}
	}
	int gjr=m/minn;
	ans=ans+gjr*2;
	m%=minn;
	if(m>=minx)ans++;
	write_(ans);
	return 0;
}
/*
8:58 finish fast_read and fast_write
9:21 maybe I know T1 answer
9:57 AC on 1~5 WA on 6 read 82 no 83
9:59 also AC on 7,I can't AC all big example
10:13 give up thinking and cheat some points in T2
11:24 cheat 0 points in T2:( 
11:47 find another place which is wrong,but it's not the reason I WA on 6
12:46 LAST 14 MIN maybe get all points in my ability
like T2 16~18
12:53 bye,NOIP,maybe see you next year 
*/
