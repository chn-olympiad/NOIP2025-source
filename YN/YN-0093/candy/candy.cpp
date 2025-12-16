#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int a[N],b[N],c[N];
int n,w,anss,bj,xd,step,sy,jiou,cs,last,md;
int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>w;
    xd=1;
    cs=1;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        if(a[i]!=b[i])
        {
            xd=0;
        }
    }
    if(n==1){
        bj=w;
        anss=w/(a[1]+b[1]);
        if(bj-anss*(a[1]+b[1])>=a[1]){
            anss=anss*2+1;
        }else{
            anss+=anss;
        }
        cout<<anss;
        return 0;
    }
    if(xd==1){
        bj=a[1];
        for(int i=1;i<=n;i++)
        {
            bj=min(bj,a[i]);
        }
        anss=w/bj;
        cout<<anss;
        return 0;
    }
    bj=a[1]+b[1];
    step=1;
    for(int i=2;i<=n;i++)
    {
        if(bj>a[i]+b[i]){
            bj=a[i]+b[i];
            step=i;
        }else if(bj==a[i]+b[i]&&a[step]<a[i]){
            bj=a[i]+b[i];
            step=i;
        }

    }
    anss=w/(a[step]+b[step])+w/(a[step]+b[step]);
    bj=anss/2;
    bj=bj*(a[step]+b[step]);
    if(w-bj>=a[step])
    {
        anss++;
        sy=w-bj-a[step];
        jiou=1;
    }else{
        sy=w-bj;
    }
        for(int i=1;i<=n;i++)
        {
            if(step!=i)
            {
                if(a[i]<a[step])
                {
                    c[cs]=a[i];
                    cs++;

                }else if(a[i]==a[step]&&a[step]<b[step])
                {
                    c[cs]=a[i];
                    cs++;

                }
            }
        }
        for(int i=1;i<cs;i++)
        {

            for(int j=1;j<=cs-i;j++){
                if(c[j]>c[j+1]&&c[j+1]!=0){
                    xd=c[j];
                    c[j]=c[j+1];
                    c[j+1]=xd;
                }
            }
        }
        int syjz=0;
        for(int i=1;i<cs;i++)
        {
            c[i]=c[i]+c[i-1];
            if(sy>=c[i]&&c[i]!=0)
            {
                syjz=i;
            }
        }
        if(syjz!=0){
            sy=sy-c[syjz];
            anss+=syjz;
        }
        bj=anss;

        for(int i=anss;i>=1;i--)
        {
            if(i%2==0){
                sy=sy+b[step];
            }else{
                sy=sy+a[step];
            }
            bj--;
            for(int j=1;j<cs;j++)
            {
                if(anss<(bj+j)&&sy>=c[j])
                {
                    md=max(md,(bj+j));
                }
                if(sy<c[j])
                {
                    break;
                }
            }
        }
        anss=max(anss,md);
    cout<<anss;
    return 0;
}

