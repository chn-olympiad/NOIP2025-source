#include<bits/stdc++.h>
#include<chrono>
#define tl __int128
#define int long long 
#define pb push_back
#define mp make_pair
#define ms microseconds
#define N 200005
using namespace std;
using namespace chrono;
auto Star=system_clock::now();
auto GetTime(){return (double)(duration_cast<ms>(system_clock::now()-Star).count())*ms::period::num/ms::period::den;}
void PrintTime(){cout<<"cost= "<<GetTime()<<"s."<<endl;}
int read()
{
	int t=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) t=t*10+ch-48,ch=getchar();
	return t*f;
}
const double inf=0x3f3f3f3f3f3f3f3f;
struct node1{double num1,num2;int id;}ji[N];
struct node2{double num;int id;}ou[N];
int a[N],X[N],Y[N],book[N];
int n,m,cnt1,cnt2=0;
vector<int>lst;
tl getji(int i,int k)//k一定为奇数 
{
	return (tl)(k+1)/2*X[i]+(tl)(k-1)/2*Y[i];//都是整数 
}
int erfen(int i,int j)//尽量大的k使得单价<当前偶数也<下一个取1个的奇数 
{
	int left=0,right=1e18;
	while(left<right)
	{
		int mid=(left+right+1)>>1;
		tl numji=getji(ji[i].id,mid*2+1);//保证他是个奇数。
		if(numji>m) right=mid-1;//超了就先减半 
		else
		{
			double numxiao=1.0*numji;
			if((numxiao/(1.0*(mid*2+1))<(ji[i+1].num1-ji[i+1].num2)&&i+1<=cnt1)&&(numxiao/(1.0*(mid*2+1)))<ou[j].num) //如果单价比下一个奇数的好，并且 也比下一个偶数好 
				left=mid;//开始比较单价 
			else right=mid-1;
		} 
	}
	return left*2+1;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int i,j,ans=0,k;
	n=read(),m=read();
	
	for(i=1;i<=n;i++)
	{
		int x=read(),y=read();X[i]=x;Y[i]=y;
		if(x<y) ji[++cnt1]=(node1){1.0*(x+y)/2,1.0*(y-x)/2,i};
		else ou[++cnt2]=(node2){1.0*(x+y)/2,i};
	}
	sort(ji+1,ji+1+cnt1,[](const node1 &x,const node1 &y){return (x.num1-x.num2)<(y.num1-y.num2);});
	sort(ou+1,ou+1+cnt2,[](const node2 &x,const node2 &y){return x.num<y.num;});
	i=1,j=1;ou[cnt2+1]=(node2){inf,0};
	while(i<=cnt1&&((ji[i].num1-ji[i].num2)<ou[1].num)&&(ji[i].num1-ji[i].num2<=m))//先用可行的，如果当前还可以至少取出1个 
	{
		k=erfen(i,1);
		
		m-=getji(ji[i].id,k);
		i++;ans+=k; book[ji[i].id]=1;
	}
	if(cnt2) 
	{
		k=1.0*m/ou[1].num; 
		if(k&1) k--;
		ans+=k;m-=ou[1].num*1.0*k;
	}
	
	for(i=1;i<=n;i++)
	{
		if(book[i]&&Y[i]<=m) lst.pb(Y[i]);
		if(!book[i]&&X[i]<=m) lst.pb(X[i]);
	}
	sort(lst.begin(),lst.end());
	for(const int &x:lst) 
	{
		if(x<=m) ans++,m-=x;
		else break;
	 } 
	printf("%lld",ans);
	return 0;
	fclose(stdin);
	fclose(stdout);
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
