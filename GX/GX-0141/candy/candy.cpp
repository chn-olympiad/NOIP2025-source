#include<bits/stdc++.h>

using namespace std;

int n,m;
int x[10005],y[10005];//money
int f[10005];//bag
int a[10005];//n candy's money
int b[10005][10005];//infei if use n
bool infei=false;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        a[i]=x[i];
    }
    for(int i=1;i<=m;i++)//i==now money
    {
		f[i]=f[i-1];
		cout<<f[i];
        for(int j=1;j<=n;j++)//j==n candy
        {
			if(a[j]<=i)
			{
				if(f[i]<=f[i-a[j]]+1)
				{
					if(b[i-1][j]==0)
					infei=true;
					else
					infei=false;
				}
				else
				{
					infei=false;
				}
				if(infei)
                {
					//cout<<a[j]<<" ";
						a[j]=x[j];//change money
						b[i][j]=1;

				}
				else
				{
					a[j]=y[j];
					b[i][j]=0;
					//cout<<a[j]<<"  ";
				}
				f[i]=max(f[i],f[i-a[j]]+1);
               
			}
					//cout<<"1";
        }
       //out<<endl;
    }
    cout<<f[m];
    
    return 0;
}

