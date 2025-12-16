#include<bits/stdc++.h> 
using namespace std;
int main()
{   
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
long long int n,m;
cin>>n>>m;
long long int prizex[n],prizey[n],num=0,shuliang=0;;
long long int m1=0;
int used[n];
for (int i=0;i<n;i++)
	used[i]=0;
for (int i=0;i<n;i++)
{  
	cin>>prizex[i]>>prizey[i];
}
int min[2];
min[0]=10000000;
min[1]=0;
for (int i=0;i<n;i++)
{
	if(min[0]>prizex[i]+prizey[i])
	{   
			min[0]=prizex[i]+prizey[i];
			min[1]=i;
	}
}
for (int i=0;i<n;i++)
{    	
    if(prizex[i]<prizex[min[1]])
	{
		m=m-prizex[i];
    	num++;
   		used[i]=1;
	}
}
num+=(m/min[0])*2;
shuliang=num;
m=m%min[0];
if (m>=prizex[min[1]])
{
	m=m-prizex[min[1]];
    num++;
    shuliang++;
}
int mark[2];
used[min[1]]=1;
bool flag=1;
mark[0]=0;
mark[1]=999999999;
    if (shuliang%2!=0&&prizex[min[1]]<prizey[min[1]])
{    
	while (flag)
	{   mark[1]=999999999;
	    for (int i=0;i<n;i++)
    	{
			if (mark[1]>prizey[i]&&used[i]==0&&prizex[min[1]]>=prizex[i])
    		{ 
    	    mark[1]=prizey[i];
    		mark[0]=i;
    		}
		}
	
        if (mark[1]>m||used[mark[0]]==1)
		{
		flag=0;
    	}
        else if (used[mark[0]]==0)
        {   
        	used[mark[0]]=1;
        	m=m-mark[1];
        	num+=1;
        }
		
	}
}
		
flag=1;
mark[0]=0;
mark[1]=0;
if (m!=0)
{ 
	while(flag)
    {	mark[1]=0;
		for (int i=0;i<n;i++)
    	{ 
	
    		if (mark[1]<prizex[i]&&used[i]==1&&prizex[min[1]]>=prizex[i]&&i!=min[1])
    		{
    		mark[1]=prizex[i];
    		mark[0]=i;
			}
		}
        if (mark[1]+m<min[0]||used[mark[0]]==0)
        	flag=0;
        else if (used[mark[0]]==1)
        {
        	used[mark[0]]=0;
        	m=m+mark[1]-min[0];
        	shuliang+=1;
        	num+=1;
          
		}
		
	}
}
flag=1;
mark[0]=0;
mark[1]=999999999;    
while (flag)
{   
    mark[1]=999999999;
	for (int i=0;i<n;i++)
    {
	
    	if (mark[1]>prizex[i]&&used[i]==0)
    	{ 
    	   
    		mark[1]=prizey[i];
    		mark[0]=i;
    	}
	}
	if (mark[1]>m||used[mark[0]]==1){
		
        flag=0;
    }
    else if (used[mark[0]]==0)
    {   
        	used[mark[0]]=1;
        	m=m-mark[1];
        	num+=1;
	}
}
	cout<<num;
	return 0;
}
