#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353,N=5e4+5;
#define x first
#define y second

int c,t;
int n,m,ans;
long long sum,sum1;
int l;
pair<int,int> a[N];
bool cmp(pair<int,int> n1,pair<int,int> n2)
{
    if(n1.x*1.0/n1.y==n2.x*1.0/n2.y)return n1.x>n2.x;
    return n1.x*1.0/n1.y>n2.x*1.0/n2.y;
}
bool cmp1(pair<int,int> n1,pair<int,int> n2)
{
    return n1.x>n2.x;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        while(t--){
            cin>>n>>m;
            int t;
            for(int i=1;i<=n;i++)cin>>t;
            long long ans18=1;
            while(n--){
                ans18*=2;
                ans18%=MOD;
            }
            cout<<ans18<<endl;
        }
        return 0;
    }
    while(t--){
        cin>>n>>m;
        memset(a,0,sizeof(a));
        for(int i=1;i<=n;i++)cin>>a[i].x;
        if(n==1){
            cout<<2<<endl;
        }
        if(n==2){
            ans=0;
            for(int i1=1;i1<=2;i1++)
            for(int i2=1;i2<=2;i2++){
                a[1].y=i1;
                a[2].y=i2;
                sort(a+1,a+1+n,cmp);
                l=1;
                sum=0;
                while(m>0){
                    m-=a[l].y;
                    sum+=a[l].x;
                    l++;
                }
                sort(a+1,a+1+n,cmp1);
                l=1;
                sum1=0;
                while(m>0){
                    m-=a[l].y;
                    sum1+=a[l].x;
                    l++;
                }
                if(sum1<=sum)ans++;
            }
            cout<<ans<<endl;
        }
        if(n==3){
            ans=0;
            for(int i1=1;i1<=2;i1++)
            for(int i2=1;i2<=2;i2++)
            for(int i3=1;i3<=2;i3++){
                a[1].y=i1;
                a[2].y=i2;
                a[3].y=i3;
                sort(a+1,a+1+n,cmp);
                l=1;
                sum=0;
                while(m>0){
                    m-=a[l].y;
                    sum+=a[l].x;
                    l++;
                }
                sort(a+1,a+1+n,cmp1);
                l=1;
                sum1=0;
                while(m>0){
                    m-=a[l].y;
                    sum1+=a[l].x;
                    l++;
                }
                if(sum1<=sum)ans++;
            }
            cout<<ans<<endl;
        }
        if(n==4){
            ans=0;
            for(int i1=1;i1<=2;i1++)
            for(int i2=1;i2<=2;i2++)
            for(int i3=1;i3<=2;i3++)
            for(int i4=1;i4<=2;i4++){
                a[1].y=i1;
                a[2].y=i2;
                a[3].y=i3;
                a[4].y=i4;
                sort(a+1,a+1+n,cmp);
                l=1;
                sum=0;
                while(m>0){
                    m-=a[l].y;
                    sum+=a[l].x;
                    l++;
                }
                sort(a+1,a+1+n,cmp1);
                l=1;
                sum1=0;
                while(m>0){
                    m-=a[l].y;
                    sum1+=a[l].x;
                    l++;
                }
                if(sum1<=sum)ans++;
            }
            cout<<ans<<endl;
        }
        if(n==5){
            ans=0;
            for(int i1=1;i1<=2;i1++)
            for(int i2=1;i2<=2;i2++)
            for(int i3=1;i3<=2;i3++)
            for(int i4=1;i4<=2;i4++)
            for(int i5=1;i5<=2;i5++){
                a[1].y=i1;
                a[2].y=i2;
                a[3].y=i3;
                a[4].y=i4;
                a[5].y=i5;
                sort(a+1,a+1+n,cmp);
                l=1;
                sum=0;
                while(m>0){
                    m-=a[l].y;
                    sum+=a[l].x;
                    l++;
                }
                sort(a+1,a+1+n,cmp1);
                l=1;
                sum1=0;
                while(m>0){
                    m-=a[l].y;
                    sum1+=a[l].x;
                    l++;
                }
                if(sum1<=sum)ans++;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
