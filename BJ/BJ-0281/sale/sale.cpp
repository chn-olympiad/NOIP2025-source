#include <bits/stdc++.h>
using namespace std;
const int N = 998244353;
int T,ch;
int w[100006];int n,m;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&ch,&T);
    if(ch == 7||ch == 8||ch == 9||ch == 14||ch == 15)
    {
        while(T--)
        {
            for(int i = 0;i<=10000;i++) w[i] = 0;
            scanf("%d%d",&n,&m);
            for(int i = 1;i<=n;i++)
                scanf("%d",&w[i]);
            sort(w+1,w+1+n);//for(int i = 1;i<=3;i++)cout << w[i] << " ";
            int ans = 1;
            for(int i = n;i>=1;i--)
            {
                if(i == n)
                {
                    int n1 = n-1;
                    while(n1--)
                    {
                        ans = ans*2%N;
                    }
                    continue;

                }
                if(i == 1)
                {
                    if(w[i]*2<=w[n])
                    {
                        ans+=2;
                        ans%=N;
                    }
                    continue;
                }
                if(w[i]*2<=w[n])
                {
                    int n3 = i-1;
                    int ans3 = 1;
                    while(n3--)
                    {
                        ans3 = ans3*2%N;
                    }
                    ans = (ans+ans3)%N;
                    continue;
                }
                int j;
                bool f = false;
                for(j = 1;j<=i;j++)
                    if(w[j]+w[i]>=w[n]) {f = 1;break;}
                if(!f) continue;
                int n2 = i-1;
                int ans1 = 1,ans2 = 1;
                j--;
                while(n2--)
                {
                    ans1 = ans1*2%N;
                }
                while(j--)
                {
                    ans2 = ans2*2%N;
                }
                ans = ((ans+ans1)%N+(N-ans2))%N;
            }
            printf("%d\n",ans);

        }
    }
    else if(ch == 18||ch == 16)
    {
        while(T--)
        {
            for(int i = 0;i<=10000;i++) w[i] = 0;
            scanf("%d%d",&n,&m);
            for(int i = 1;i<=n;i++)
                scanf("%d",&w[i]);
            int ans = 1;
            while(n--)
            {
                ans = ans*2%N;
            }
            printf("%d\n",ans);
        }
    }
    else if(ch == 17)
    {
        while(T--)
        {
            for(int i = 0;i<=10000;i++) w[i] = 0;
            scanf("%d%d",&n,&m);
            for(int i = 1;i<=n;i++)
                scanf("%d",&w[i]);
            int ans = 1;
            int n1 = n;
            while(n1--)
            {
                ans = ans*2%N;
            }
            sort(w+1,w+1+n);
            //cout << w[1] << " " <<  w[2] << endl;
            if(w[1]*2>w[2]) ans--;
            if(w[1] == w[2]) ans++;
            printf("%d\n",(ans%N));
        }
    }
    return 0;
}
