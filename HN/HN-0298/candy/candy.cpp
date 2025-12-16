#include<bits/stdc++.h>
using namespace std;
int ans,n;
unsigned long long m;
int x[100005],y[100005];
void judge()
{
    int i,min=2147483647,pos,pos1;
    for(i=1;i<=n;++i)
    {
        if(x[i]+y[i]<=min)
        {
            if(x[i]+y[i]!=min)
            {
                min=x[i]+y[i];
                pos=i;
            }
            else
            {
                if(x[i]>x[pos])
                    pos=i;
            }
        }
    }
//    printf("     %d\n",pos);
    for(i=1;i<=n;++i)
    {
        if(x[i]<x[pos]&&x[i]<y[pos])
        {
            ans++;
            m-=x[i];
  //          printf("         %d        %llu      %d\n",i,m,ans);
        }
    }
    ans+=m/min*2;
    m%=min;
//    cout<<m<<endl;
//    cout<<ans<<endl;
    pos1=x[pos];
    if(m>=2)
    {
		sort(x+1,x+n+1);
		int j=1;
		while(x[j]<pos1&&x[j]<y[pos])
		{
	//		cout<<x[j]<<endl;
			j++;
		}
//		cout<<"*"<<endl;
		while(m>=x[j])
		{
			ans++;
			m-=x[j];
//			printf("%d\n",x[j]);
			j++;
		}
//		printf("         %d        %llu      %d\n",x[j],m,ans);
	}
    cout<<ans;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i;
    cin>>n>>m;
    for(i=1;i<=n;++i)
        cin>>x[i]>>y[i];
    judge();
    fclose(stdin);
    fclose(stdout);
    return 0;
}
