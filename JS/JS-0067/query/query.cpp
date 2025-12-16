#include <bits/stdc++.h>
using namespace std;
long long as[100005];
void nor(unsigned long long *a,unsigned long long *b)
{
    unsigned long long tmpa=*a,tmpb=*b;
    bool bits[64]= {};
    for(int i=0; i<64; i++)
    {
        bits[i]=(tmpa&(unsigned long long)1)!=(tmpb&(unsigned long long)1);
        tmpa=tmpa>>1;
        tmpb=tmpb>>1;
        //cout << bits[i] << ' ';
    }
    tmpa=0;
    //cout << endl;
    for(int i=63; i>=0; i--)
    {
        tmpa=tmpa<<1;
        tmpa=(tmpa+(unsigned long long)(bits[i]));
    }
    *a=tmpa;
    return;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin >> n;
    for(int i=0; i<n; i++)
    {
        int tmp;
        cin >> tmp;
        as[i+1]=as[i]+tmp;
    }

    int q;
    cin >> q;
    for(int i=0; i<q; i++)
    {
        unsigned long long result=0;
        int L,R;
        cin >> L >> R;
        for(int j=1; j<=n; j++)
        {
            long long kk=0xffffffffffffffff;
            for(int k=max(1,j-R+1); j-k+1>=L && k<=j; k++)
            {
                kk=max(kk,as[j]-as[k-1]);
                //cout << j << ' ' <<k << ' ' <<kk << endl;
            }

            for(int k=max(j+1,j+L-1); k-j+1<=R && k<=n; k++)
            {
                kk=max(kk,as[k]-as[j-1]);
                //cout << j << ' ' <<k << ' ' << kk << endl;
            }
            //cout << result << endl;
            nor(&result,(unsigned long long*)&kk);
        }
        cout << result << endl;
    }
    return 0;
}
