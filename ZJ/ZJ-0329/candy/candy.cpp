#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const int M=1e6+5;
#define LL long long
LL in(){
	LL aa=0,bb=1;
	char cc=getchar();
	while(cc<'0'||cc>'9'){
		if(cc=='-')	bb=-1;
		cc=getchar();
	}
	while(cc>='0'&&cc<='9'){
		aa=(aa<<3)+(aa<<1)+(cc^48);
		cc=getchar();
	}
	return aa*bb;
}
struct C{
	LL x,y;
}val[N];
LL dp1[M][3];
LL dp2[M][3];
////LL dp1[M],dp2[M];
LL maxn(LL a,LL b,LL c){
	return max(max(a,b),c);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	LL minn_x=LLONG_MAX,minn_y=LLONG_MAX;
	LL n=in(),m=in();
	LL len=0;
	LL min_x=INT_MAX,min_y=INT_MAX;
	for(int i=1;i<=n;i++){
		LL xx=in(),yy=in();
		if(xx>=max(min_x,min_y)&&yy>=(min_x,min_y)){
		//	printf("%lld %lld\n",xx,yy);
			continue;
		}
		if(xx<min_x&&yy<min_y){
			min_x=xx;
			min_y=yy;
		}
		++len;
		val[len].x=xx;
		val[len].y=yy;
		minn_x=min(val[len].x,minn_x);
		minn_y=min(val[len].y,minn_y);
	}
	if(m>=M-4){
		printf("%lld",m*2/(min_x+min_y));
		return 0;
	}
	for(int i=1;i<=len;i++){
		bool b=0;
		/*for(int j=1;j<=m;j++){
			if(b==0){
				if(j>=val[i].x){
					if(dp1[j-val[i].x][1]+1>maxn(dp2[j][1],dp2[j][0],max(dp1[j-1][0],dp1[j-1][1])))	b=1;
					if(dp1[j-val[i].x][1]+1==maxn(dp2[j][1],dp2[j][0],max(dp1[j-1][0],dp1[j-1][1]) && val[i].y<val[i].x)	b=1;
					if(b)	dp1[j][0]=dp1[j-val[i].x][1]+1;
					else	dp1[j][0]==maxn(dp2[j][1],dp2[j][0],dp1[j-1][0]);
					dp1[j][1]=max(dp2[j],dp1[j-1]);
				}
				else	dp1[j][0]=dp1[j][1]=maxn(dp2[j],dp1[j-1][0],dp1[j-1][1]);
			}
			else{//b=1
				if(j>=(val[i].y+val[i].x)){
					if(dp1[j-val[i].y][1]+1>max(dp2[j][0],dp2[j][1],dp1[j-1]))	b=0;
					if(dp1[j-val[i].y][1]+1==max(dp2[j][0],dp2[j][1],dp1[j-1]) && val[i].x<val[i].y)	b=0;
					if(b==0)	dp1[j]=dp1[j-val[i].y]+1;
					else dp1[j]=max(dp2[j],dp1[j-1]);
				}
				else	dp1[j]=max(dp2[j],dp1[j-1]);
			}
			printf("(%lld,%lld) ",dp1[j][0],dp1[j][1]);
		}
		printf("\n");
		for(int j=1;j<=m;j++){
			dp2[j][0]=dp1[j][0];
			dp2[j][1]=dp1[j][1];
		}*/
		for(int j=1;j<=m;j++){
			if(j>=(val[i].y+val[i].x)&&b){
				dp1[j][1]=maxn(dp1[j-val[i].y][0]+1,dp2[j][0],dp2[j][1]);
			}
			else dp1[j][1]=max(dp2[j][0],dp2[j][1]);
			if(j>=val[i].x){
				if(b==0&&dp1[j-val[i].x][1]+1>=max(dp2[j][0],dp2[j][1]))	b=1;
				dp1[j][0]=maxn(dp1[j-val[i].x][1]+1,dp2[j][0],dp2[j][1]);
			}
			else dp1[j][0]=max(dp2[j][0],dp2[j][1]);
		}
		//for(int j=1;j<=m;j++){
		//	printf("(%lld,%lld) ",dp1[j][0],dp1[j][1]);
		//}
		//printf("\n");
		for(int j=1;j<=m;j++){
			dp2[j][1]=dp1[j][1];
			dp2[j][0]=dp1[j][0];
		}
	}
	printf("%lld",max(dp1[m][0],dp1[m][1]));
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1


*/
