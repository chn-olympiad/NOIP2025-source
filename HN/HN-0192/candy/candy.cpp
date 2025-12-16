#include <iostream>
using namespace std;
int a[100001],b[100001];
bool c[100001];
long long n,m,tot=0;
int Min1=1,Min2=1,smin=1;
void asd()
{
	for (int i=1;i<=n;i++)
	{
		if (!c[Min2])
		{
			if (!c[i])
			{
				if (!c[smin])
				{
					if (a[i]<a[smin]&&a[i]>=a[Min2]&&i!=Min2)
					    smin=i;
				}
				else
				{
					if (a[i]<b[smin]&&a[i]>a[Min2]&&i!=Min2)
					    smin=i;
				}
			}
			else
			{
				if (!c[smin])
				{
					if (b[i]<a[smin]&&b[i]>a[Min2]&&i!=Min2)
					    smin=i;
				}
				else
				{
					if (b[i]<b[smin]&&b[i]>a[Min2]&&i!=Min2)
					    smin=i;
				}
			}
		}
		else
		{
			if (!c[i])
			{
				if (!c[smin])
				{
					if (a[i]<a[smin]&&a[i]>b[Min2]&&i!=Min2)
					    smin=i;
				}
				else
				{
					if (a[i]<b[smin]&&a[i]>b[Min2]&&i!=Min2)
					    smin=i;
				}
			}
			else
			{
				if (!c[smin])
				{
					if (b[i]<a[smin]&&b[i]>b[Min2]&&i!=Min2)
					    smin=i;
				}
				else
				{
					if (b[i]<b[smin]&&b[i]>b[Min2]&&i!=Min2)
					    smin=i;
				}
			}
		}
	}
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		if (a[Min1]+b[Min1]>a[i]+b[i])
		    Min1=i;
	}
	tot+=(m/(a[Min1]+b[Min1])*2);
	m-=((a[Min1]+b[Min1])*tot/2);
	while (1)
	{
		for (int i=1;i<=n;i++)
		{
			if (!c[Min2])
			{
				if (!c[i])
				{
					if (a[i]<a[Min2])
					    Min2=i;
				}
				else
				{
					if (b[i]<a[Min2])
					     Min2=i;
				}
			}
			else
			{
				if (!c[i])
				{
					if (a[i]<b[Min2])
					    Min2=i;
				}
				else
				{
					if (b[i]<b[Min2])
					    Min2=i;
				}
			}
		}
		if (!c[Min2])
		{
			if (m<a[Min2])
			{
				if (c[Min1])
				{
					if (a[Min2]<a[Min1])
					{
						m=m+a[Min1]-a[Min2];
						c[Min1]=false;
						c[Min2]=true;
					}
					else
					{
						asd();
						if (!c[smin])
						{
							if (a[Min2]+a[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-a[Min2]-a[smin];
								c[Min2]=true;
								c[smin]=true;
							}
							else
							    break;
						}
						else
						{
							if (a[Min2]+b[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-a[Min2]-b[smin];
								c[Min2]=true;
								c[smin]=false;
							}
							else
							    break;
						}
					}
				}
				else
				{
					if (a[Min2]<b[Min1])
					{
						m=m+b[Min1]-a[Min2];
						c[Min1]=true;
						c[Min2]=true;
					}
					else
					{
						asd();
						if (!c[smin])
						{
							if (a[Min2]+a[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-a[Min2]-a[smin];
								c[Min2]=true;
								c[smin]=true;
							}
							else
							    break;
						}
						else
						{
							if (a[Min2]+b[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-a[Min2]-b[smin];
								c[Min2]=true;
								c[smin]=false;
							}
							else
							    break;
						}
					}
				}
			}
			else
			{
				tot++;
				m-=a[Min2];
				c[Min2]=true;
			}
		}
		else
		{
			if (m<b[Min2])
			{
				if (c[Min1])
				{
					if (b[Min2]<a[Min1])
					{
						m=m+a[Min1]-b[Min2];
						c[Min1]=false;
						c[Min2]=false;
					}
					else
					{
						asd();
						if (!c[smin])
						{
							if (b[Min2]+a[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-b[Min2]-a[smin];
								c[Min2]=false;
								c[smin]=true;
							}
							else
							    break;
						}
						else
						{
							if (b[Min2]+b[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-b[Min2]-b[smin];
								c[Min2]=false;
								c[smin]=false;
							}
							else
							    break;
						}
					}
				}
				else
				{
					if (b[Min2]<b[Min1])
					{
						m=m+b[Min1]-b[Min2];
						c[Min1]=true;
						c[Min2]=false;
					}
					else
					{
						asd();
						if (!c[smin])
						{
							if (b[Min2]+a[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-b[Min2]-a[smin];
								c[Min2]=false;
								c[smin]=true;
							}
							else
							    break;
						}
						else
						{
							if (b[Min2]+b[smin]<a[Min1]+b[Min1])
							{
								m=m+a[Min1]+b[Min1]-b[Min2]-b[smin];
								c[Min2]=false;
								c[smin]=false;
							}
							else
							    break;
						}
					}
				}
			}
			else
			{
				tot++;
				m-=b[Min2];
				c[Min2]=false;
			}
		}
	}
	cout<<tot;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
