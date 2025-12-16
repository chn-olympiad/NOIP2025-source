#include<bits/stdc++.h>
using namespace std;
int n,q;
const int N=5e4+5;
long long a[N];
int l[1050],r[1050];
bool opa;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		cin>>l[i]>>r[i];
		if(l[i]!=r[i])
		{
		    opa=true;
		}
	}
	if(!opa)
    {
        for(int i=1;i<=q;i++)
        {
            
        }
    }
    else if(q==1)
    {
        
        
    }
    else
    {
        
    }
	return 0;
}

