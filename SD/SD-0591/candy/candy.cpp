#include<bits/stdc++.h> 
#define int long long
using namespace std;
const int N=1e5+100;
int n,m,ans;
struct T{
	int x,y,z;
}a[N]; 
inline int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1; ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
	return x*f;
}
bool cmp1(T x,T y) {return x.x<y.x;}
bool cmp2(T x,T y) {return x.z<y.z;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int flag1=1,flag2=1;
	for(int i=1;i<=n;i++) 
	{
		a[i].x=read(),a[i].y=read();
		a[i].z=a[i].x+a[i].y;
		if(a[i].x!=a[i].y) flag1=0;
		if(a[i].x<a[i].y) flag2=0;
	}
	sort(a+1,a+n+1,cmp2);
	int k=a[1].z,s=0;
	sort(a+1,a+n+1,cmp1);
	for(int i=0;i<=n;i++)
	{
		s+=a[i].x;
		int d=m-s;
		ans=max(ans,i+(d/k)*2);
		if(a[i].x>=k) break;
	}	
	cout<<ans<<endl;
	return 0;
}
//	if(n==1)
//	{
//		int z=min(a[1].x,a[1].y);
//		ans=m/z;
//	}
// //	}
//	else
//	{
//	else if(flag1)
//	{
//		sort(a+1,a+n+1,cmp1);
//		int z=a[1].x;
//		ans=m/z;
//	 }
//	else if(n==2)
//	{
//		sort(a+1,a+n+1,cmp2);
//		ans+=2*(m/a[1].z);
//		int d=m%a[1].z;
//		ans+=d/min(a[1].x,a[2].x);
//	}

//	else
//	{
//		sort(a+1,a+n+1,cmp2);
//		int k=a[1].z,s=0,c=0;
//		sort(a+1,a+n+1,cmp1);
//		while(a[c].x*2<=k&&c<=n)
//			s+=a[++c].x;
//		s-=a[c].x,c--;
//		int d=m-s;
//		printf("\n%lld %lld %lld\n",d,s,c);
//		ans=(d/k)*2+c;
//	}

//	else
//	{
//		sort(a+1,a+n+1,cmp2);
//		int k=a[1].z,c=0;
//		int p=m/k;
//		for(int i=max((int)0,p-100);i<=p;i++)
//		{
//			int d=m-i*k,j=0,s=0;
//			while(s<=d&&j<=n) s+=a[++j].x;
//			j--;
//			c=max(c,i*2+j);
//			cout<<c<<endl;
//		}
//		ans=c;
//	}

//	else
//	{
//		sort(a+1,a+n+1,cmp2);
//		int k=a[1].z;
//		int n1=m/k-1;      //买n1组两个的    之后*2 
//		int d=m-(n1)*k,n2=0,n3=0;     //剩的钱d 
//		sort(a+1,a+n+1,cmp1);
//		
//		int d1=d-k,s1=0,i1=0; 
//		n2+=2;
//		while(s1<=d1) n2++,s1+=a[++i1].x;
//		n2--;        //n1*2+n2
//		
//		int d2=d,s2=0,i2=0;
//		while(s2<=d2&&i2<=n) n3++,s2+=a[++i2].x;
//		if(s2>d2) n3--;   //n1*2+n3;
////		printf("\n%lld %lld %lld %lld\n",d,n1,n2,n3);
//		ans=n1*2+max(n2,n3);
//	}*/

//	else
//	{
//		sort(a+1,a+n+1,cmp2);
//		ans+=2*(m/a[1].z);
//		int d=m%a[1].z,c=0;
//		sort(a+1,a+n+1,cmp1);
//		while(d>=0)
//		{
//			ans++;
//			d-=a[++c].x;
//		}
//		ans--;
//	}

//	else
//	{
//		sort(a+1,a+n+1,cmp2);
//		int k=a[1].z;
//		sort(a+1,a+n+1,cmp1);
//		int s=0,c=0;
//		while(s<=k&&c<=n)	s+=a[++c].x;
//		s-=a[c--].x;
//		int p=m/k;
//		if(m%k>=s) ans=p*2+c;
//		
//else
//		{
//	//		cout<<"PP"<<endl;
//			p--;
//			ans=p*2+c; 
//		}
//	//	cout<<endl<<p<<" "<<s<<" "<<c<<endl;
//	//	ans=p*2+c;
//	}
/*
3 15
1 7
2 3
3 1

4 15
5 1
4 2
6 5
3 6          ans=5

4 32
1 10
2 7
3 7           
1 11         ans=9
*/


/*
9:09   按照x+y从小到大排序 大概率假
9:15   n=1,2,A性质打完了， B不会
9:25   大样例不对，差几个，开调   不确定思路假没假 
9:30   发现假了 

只会对x+y最小的买多个，其他的买一个或不买

对于剩的钱d，要么先花k元买两个之后从小往大买，要么按照x从小往大每个买一个   10:16 

10:30   大样例还是过不去 


11:15  T2,3,4都不会，写了个不可以总司令 

12:04  我过了！！！！！！！！！！！！！
样例都对，应该行了吧 

12:15   又看了一眼T2,3,4，还是不会，开始睡觉
Zzz... 




后记：
一开始用了一些自以为正确的方法（注释掉的），但都在调试的时候发现有误
最后决定枚举，时间复杂度可以接受
枚举似乎是我接触的第一个算法，noip里用到了，算是一个闭环吧

欲买桂花同载酒，终不似，少年游。 
*/


/*
《晴天》   ——周杰伦 
故事的小黄花
从出生那年就飘着
童年的荡秋千
随记忆一直飘到现在
3 5 5 3 6 7 6 5 
5 6 7 7 7 7 6 7 6 5
吹着前奏 望着天空
我想起花瓣试着飘落
为你翘课的那一天
花落的那一天
教室的那一间
我怎么看不见
消失的下雨天
我好想再淋一遍 

原来失去的勇气我还留着
好想再问一遍
你会等待还是离开~
刮风这天
我试过握着你手
雨绵绵 风渐渐
大到我看你不见 
好想和你 在一起多爱一天
可故事的最后
你好像还是和我说了拜~~ 

		—— 致我小有遗憾的OI时光

要回去当文化课蒟蒻了...... 
*/
