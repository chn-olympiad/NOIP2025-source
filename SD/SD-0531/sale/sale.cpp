#include <iostream>
#include <algorithm>
#include <cstring>
#include <bitset>

using namespace std;
const int N = 5010;
typedef long long LL;
const int mod = 998244353;
typedef long long  LL;
int a[N];
double c[N][2];
int n,m;
LL f[N]; //记录每一次最大值
 
struct Node{
	int a,b; //原价(排序量2),购买价格 
	double c; //排序量1 
}tr1[N],tr2[N];

bool cmp1(const Node &a,const Node &b)
{
	if(a.a!=b.a)
	{
	return a.a > b.a;	
	}
	else{
		return a.b < b.b;
	}
	
}

bool cmp2(const Node &a,const Node &b)
{
	if(a.c!=b.c)
	{
	return a.c > b.c;  //首先是性价比，然后是原价，编号在性价比和原价相同的时候不用看 		
	}
	else{
		return a.a > b.a;
	}
}


inline int read()
{
	char c = getchar();
	int f = 1 , x = 0;
	while(c<'0'||c>'9')
	{
		if(c=='-') f = -1;
		c = getchar();
	}
	
	while(c>='0'&&c<='9')
	{
		x = x*10 + c-'0';
		c = getchar();
	}
	return f*x;
}

bool cmp(const int &a,const int &b)
{
	return a>b;
}

bool check(int s)
{
	LL res1 =0,res2 = 0;
	memset(f,0,sizeof(f));
	for(int i = 1; i <= n;i++)
	{
		if(!((s>>(i-1))&1))  //0表示取1，1表示取2 
		{
			tr1[i] = {a[i],1,c[i][0]};
			tr2[i] = {a[i],1,c[i][0]};
		}
		else{
			tr1[i] = {a[i],2,c[i][1]};
			tr2[i] = {a[i],2,c[i][1]};
		}
	}
	
	sort(tr1+1,tr1+1+n,cmp1);
	sort(tr2+1,tr2+1+n,cmp2);
	int cm = m; //赋值m
	
	 
	for(int i = 1 ; i<= n;i++)
	{
		for(int j = cm ; j >= 0;j--)
		{
			if(j>=tr1[i].b){
			f[j] = max(f[j],f[j-tr1[i].b]+tr1[i].a);	
			}
		}
	}
	
	for(int i = 0 ; i<= cm ;i++) res1 = max(res1,f[i]);
	
	
	
	cm = m;
	for(int i = 1 ; i <= n;i++)  //此时所有必须买 
	{
		if(cm>=tr2[i].b)
		{
			cm-=tr2[i].b;
			res2 += tr2[i].a;
			if(cm==0){
				break;
			}
		}
	}
	
	return res1==res2;
}



int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int jidajiosjiodajoidjoa;
	jidajiosjiodajoidjoa = read();
	
	
	
	
	
	
	
	
	
	int T;
	T = read();
	while(T--)
	{
		n = read();
		m = read();
		int ans = 0;
		
		for(int i = 1 ; i <= n;i++)
		{
			a[i] = read();
			c[i][0] = a[i];
			c[i][1] = a[i]/2.0;
		}
		
		for(int i = 0 ; i < (1<<n);i++)
		{
			if(check(i)){
				ans++;
				ans%=mod;
			} 
		}
		cout << ans << '\n';
	}
	
	return 0;
}
