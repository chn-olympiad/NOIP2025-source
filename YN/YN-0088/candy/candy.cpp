#include <iostream>
using namespace std;
long long n,m,a[2][100010],p,x=99999999,cnt,v,ans;
bool f;
int main()
{   freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[0][i]>>a[1][i];
        if(x>a[0][i]+a[1][i]||(x==a[0][i]+a[1][i]&&a[0][p]>a[0][i]))x=a[0][i]+a[1][i],p=i;
    }
    for(int i=1;i<=n;i++){
        if(m%x==0&&ans<cnt+2*m/x)ans=cnt+2*m/x;
        if(p!=i&&(v+a[0][i])*2<=x*(cnt+1)&&a[0][i]*2<=x)m-=a[0][i],cnt++,v+=a[0][i];
        if(p==i&&a[0][i]<=a[1][i])m-=a[0][i],cnt++,v+=a[0][i],f=1;
    }
    if(f){
       int y=m%x;
       if(y<a[1][p]){
           if(ans<cnt+2*m/x)ans=cnt+2*m/x;
       }else{
       m-=a[1][p];
       cnt++;
           if(ans<cnt+2*m/x)ans=cnt+2*m/x;
       }


    }else{
        if(ans<cnt+2*m/x)ans=cnt+2*m/x;
    }
    cout<<ans;
    return 0;
}
