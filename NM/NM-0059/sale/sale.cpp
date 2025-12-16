#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long c,t,n,m,a;
long long res1,res;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        if(m<=n)
        {
            for(int num1=m;num1<=n;num1++)
            {
                res1=1;
                long long mid1=n;
                long long midnum=num1;
                while(midnum--)
                {
                    res1=res1+mid1;
                    mid1=mid1-1;
                }
                res+=res1;
            }
        cout<<res;
        }
    }/*
    The more eggs you eat in the moring,the higher score you will begin.by bai yv liang,a teacher of ORDOS
    No.1 High School. wo xiang shang dou yin he mi huo xing wei da shang,xiexie;
    */
    return 0;
}
