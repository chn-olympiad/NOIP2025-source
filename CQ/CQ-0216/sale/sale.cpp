#include<bits/stdc++.h>
#define md 998244353
using namespace std;
int M=0,n,m,z=0;
double a[5005];
bool b[5005];
int pd(int x,int y){if(x<y)return 0;}
inline int read(){int x=0;char ch;ch=getchar();while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}return x;}
int q()
{
	if(z==n)
	{
		int o=0,w=m;
		double A[5005];
		bool B[5005];
		for(int i=1;i<=n;i++){A[i]=a[i];B[i]=b[i];}
		for(int i=1;i<=n;i++){for(int j=i;j<n;j++){if(A[j+1]>A[j]){swap(A[j],A[j+1]);swap(B[j],B[j+1]);}}}
		for(int i=1;i<=n;i++)//cout<<A[i]<<" "<<B[i]<<endl;
		while(w>2){o++;if(B[o]==1)w-=2;else w-=1;}
		if(B[o]==0&&w==2)
		{
			o++;
			if(B[o]==1){M++;z--;return 0;}
			else
			{
				int r=A[o],x,f=0,F=0;
				while(o<=n)
				{
					o++;
					if(f==0&&B[o]==0)
					{	
						if(F==0){M++;z--;return 0;}
						r+=A[o];
						f=1;
					}
					if(F==0&&B[o]==1)
					{
						F=1;
						x=A[o];
					}
					if(f==1&&F==1)break;
				}
				if(r>=x){M++;z--;return 0;}
			}
		}
		else{M++;z--;return 0;}
		z--;
	}
	for(int i=1;i<=n;i++){z++;q();b[i]=1;a[i]/=2;q();b[i]=0;a[i]*=2;z--;}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--)
	{
		n=read();m=read();M=0;
		for(int i=1;i<=n;i++)b[i]=0;
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+n+1,pd);
		q();
		cout<<M<<endl;
	}
	return 0;
}
