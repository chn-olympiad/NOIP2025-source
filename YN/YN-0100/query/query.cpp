#include<bits/stdc++.h>
using namespace std;
int weight(int L,int R,int *a)
{
	int sumweight=0;
	for(int i=L;i<=R;i++)sumweight+=a[i];
	return sumweight;
}
int max_element(int n,int *a)
{
	int element_max=a[1];
	for(int i=1;i<n+1;i++)
	{
		if(element_max<a[i])element_max=a[i];
    }
    return element_max;
}

int min_element(int n,int *a)
{
	int element_min=max_element(n,a);
	for(int i=1;i<n+1;i++)
	{
		if(element_min>a[i])element_min=a[i];
    }
    return element_min;	
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	int a[n+1];
	for(int i=1;i<n+1;i++)cin>>a[i];
	cin>>q;
	int L[q+1],R[q+1],k[q+1][n+1];
	int l,r;
	int b[q+1];
	for(int j=1;j<q+1;j++)
	{
		cin>>L[j]>>R[j];
		int i;
		for(i=1;i<n+1;i++)
		{
			l=L[j];
			r=R[j];
			if((L[j]<=r-l+1)&&(R[j]>=r-l+1))k[j][i]=weight(l,r,a);
			else break;
			l++;
			r--;
	    }
	    b[j]=max_element(n,k[j]);
	}
	for(int j=1;j<q+1;j++)
	{
		cout<<b[j]<<endl;
    }
    return 0;
}
