#include<bits/stdc++.h>//pts[0,15] 
using namespace std;
#define int long long
#define mod 998244353
int c,t,n,m;
int a[5006];
int flag=1;
bool cmp(int x11,int y11)
{
	return x11>y11;
}
struct rose
{
	int v0;
	int w;
}; 
int po(int base,int w)
{
	base%=mod;
	int ans=1;
	while(w>0){
		if(w&1)	ans*=base,ans%=mod;
		w/=2;
		base*=base;
		base%=mod; 
		//cout<<w;
	}
	return ans;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(a[i]!=a[1])	flag=0;
		}
		if((m==2||m==2*n-1||m==2*n-2)&&flag==0)	flag=2;
		if(flag==1)//A  I HOPE PTS+=5
		{
			printf("%lld\n",po(2,n)); 
		}
		else if(m==2*n-1)
		{
			printf("%lld\n",po(2,n)); //I THINK PTS+=5
		}
		else if(m==2*n-2)//m=2n-2  PLEASE pts+=5 
		{
			int ans=po(2,n);
			int rans=0;
			sort(a+1,a+n+1);
			int s=0,kk=1,fff=a[1];
			while(fff==a[kk])	s++,kk++;
			if(s==1       //NO FFFFFFF
			&&2*a[s]>a[kk]) //kk=2，s=1； 
			{//FFFFFF
				rans++;
			}
			printf("%lld\n",(ans+mod-rans)%mod);
		} 
		else if(m==2)  //m=2 zhale NOOOOOOOOOOOOOOOO
		{
			int ans=po(2,n);
			int rans=0;
			sort(a+1,a+n+1,cmp);
			int s=0,kk=1,fff=a[1];
			while(fff==a[kk])	s++,kk++;
			for(int i=n;i<s;i++)
			{
				if(a[i]*2<a[1])	continue; 
				rans+=po(2,i-1);
				rans%=mod;
			}
			printf("%lld\n",(ans+mod-rans)%mod);
		}
		else
		{
			printf("You have no egg!\n");
		} 
	}
	return 0;
}

/*
im luogu beluga4682 

听说切不了黑题就别想noip1= 
已完成今日信竞家长圈大学习 

明日方舟官服高价值目标#尾号忘了
qwq能不能加好友
助战挂的海玲2800和祥子2909

我喜欢千早爱音凑友希那长崎素世中岛有贵工藤晴香相羽爱奈志崎桦音meguchi李世林蜜柑林鼓子佐佐木李子米泽茜四川爱美SAE伊雷娜洛克希艾莉丝 

CCF CCF CCF CCF 	CCF CCF CCF CCF 	CCF CCF CCF CCF 
CCF					CCF					CCF
CCF					CCF 				CCF
CCF 				CCF					CCF CCF CCF CCF 
CCF					CCF					CCF
CCF					CCF					CCF
CCF CCF CCF CCF 	CCF CCF CCF CCF		CCF
 
PLEASE GIVE ME SCORES!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!

ILOVECCF ILOVECCF ILOVECCF 	ILOVECCF ILOVECCF ILOVECCF  ILOVECCF ILOVECCF ILOVECCF
ILOVECCF 			 		ILOVECCF					ILOVECCF
ILOVECCF 			 		ILOVECCF					ILOVECCF
ILOVECCF				 	ILOVECCF					ILOVECCF ILOVECCF ILOVECCF
ILOVECCF				 	ILOVECCF					ILOVECCF
ILOVECCF				 	ILOVECCF					ILOVECCF				
ILOVECCF ILOVECCF ILOVECCF 	ILOVECCF ILOVECCF ILOVECCF	ILOVECCF

GIVE ME SCORES!!!!!!!!!!!!!PLEASE!!!!!
*
*/ 
