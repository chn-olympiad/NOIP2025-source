#include<bits/stdc++.h>
#define x first
#define y second
using namespace std;
typedef pair<double,int> PDI;
const int N=5010;
int c,t;
int n,m;
int a[N];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=0;i<n;i++)
        {
            scanf("%d",&a[i]);
        }
        vector<pair<double,int>> nums;
        int mx=0,res=0;
        for(int i=0;i<1<<n;i++)
        {
            nums.clear();
            for(int j=0;j<n;j++)
            {
                if(i>>j&1)
                {
                    nums.push_back({a[j],j});
                }
                else
                {
                    nums.push_back({(double)a[j]/2,j});
                }
            }
            sort(nums.begin(),nums.end(),[&](PDI u,PDI v){
                 if(u.x!=v.x)
                 {
                     return u.x>v.x;
                 }
                 if(a[u.y]!=a[v.y])
                 {
                     return a[u.y]>a[v.y];
                 }
                 return u.y<v.y;
            });
            int t=m,sum=0;
            for(int j=0;j<n;j++)
            {
                if(nums[j].x==a[nums[j].y])
                {
                    if(t>=1)
                    {
                        sum+=a[nums[j].y];
                        t--;
                    }
                }
                else
                {
                    if(t>=2)
                    {
                        sum+=a[nums[j].y];
                        t-=2;
                    }
                }
            }
            if(mx<sum)
            {
                mx=sum;
                res=1;
            }
            else if(mx==sum)
            {
                res++;
            }
        }
        printf("%d\n",mx);
    }
    return 0;
}
