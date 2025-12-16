#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int a[100005];
int b[100005];
int c[100005];
int cnt;
bool cmp(int x,int y)
{
    return x<y;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    int minp=0x3f3f3f3f;
    for(int i=1;i<=n;i++)
    {
        scanf("%d %d",a+i,b+i);
        minp=min(minp,a[i]+b[i]);
    }//count min per price

    c[0]=1;
    for(int i=1;i<=n;i++)
    {
        if(2*a[i]<=minp)
        {
            c[c[0]]=a[i];
            c[0]++;
            int t=a[i];
            a[i]=b[i];
            b[i]=t;
            cout<<i<<" ";
        }
    }
    //cout<<"---"<<endl;
    //count things that price less than min per price and swap price

    sort(c+1,c+c[0],cmp);
    for(int i=1;i<c[0];i++)
    {
        if(m>=c[i])
        {
            m-=c[i];
            cnt++;
        }
        else
        {
            printf("%d",cnt);
            return 0;
        }
    }//buy things that price less than min per price
    //cout<<cnt<<" "<<m<<endl;
    int cc=m/minp;
    m-=cc*minp;
    cnt+=2*cc;//now every price are larger than min per price,so buy min per price

    int minn=0x3f3f3f3f;
    for(int i=1;i<=n;i++)
    {
        //cout<<a[i]<<" ";
        minn=min(minn,a[i]);
        //if(a[i]==154)
        //{
        //    cout<<i<<endl;
        //}
    }
    //cout<<m<<endl;
    if(m>=minn)
    {
        cnt++;
    }//and m is less than min per price,if can buy a thing,the rest can't buy another thing
    //cout<<minp<<endl;
    //cout<<minn<<endl;
    //cout<<m<<endl;
    printf("%d",cnt);
    return 0;
}
//why WA example 6???
//print 82 but ans is 83...
