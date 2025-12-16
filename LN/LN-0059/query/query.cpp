#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const int N = 1e5+10;
int a[N];

long long qu(int l,int r)
{
    long long al = 0;
    for(l;l<=r;l++) al +=a[l];
    return al;
}


//unsigned long long ;

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n;
    cin>>n;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
    }
    int q;
    cin>>q;
    while(q--)
    {
        ull ans = 0;
        
        int R,L;
        cin>>L>>R;




        for(int i = 1;i<=n;i++)
        {
            long long k = -1e10;
             for(int len = L;len<=R;len++)
            {
                
                for(int l = i;l>=1;l--)
                {
                    if(l+len-1>n || l+len-1<i) continue;
                    int r = l+len-1;
                    long long cc = qu(l,r);
                    if(k<cc) k = cc;
                    
                }
                



            }

            if(k == -1e10) k = 0;
            ans ^=i*k;
           


        }

        cout<<ans<<"\n";


    }




    return 0;
}