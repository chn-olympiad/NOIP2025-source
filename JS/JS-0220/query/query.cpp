#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
void write(unsigned long long x){
    if(x<0){
        x=-x;
        putchar('-');
    }
    if(x>9){
        write(x/10);
        putchar(x%10+'0');
    }else{
        putchar(x%10+'0');
    }
}
int n,q;
int a[50005],qzh[50005];
int ans[50005];
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
            a[i]=read();
            qzh[i]+=qzh[i-1]+a[i];
            //cout<<qzh[i]<<' ';
        }
        q=read();
    for(int qq=1;qq<=q;qq++){
        for(int i=1;i<=n;i++)ans[i]=-INT_MAX;
        int l=read(),r=read();
        for(int i=1;i<=n;i++){
            for(int kk=l;kk<=r;kk++){
                for(int j=max((int)1,i-kk+1);j<=i;j++){
                    //if(j+kk>n)break;
                    ans[i]=max(ans[i],qzh[j+kk-1]-qzh[j-1]);
                    //cout<<qzh[j+kk-1]-qzh[j-1]<<' ';
                }
            }
            //cout<<endl;
        }
        unsigned long long an=ans[1];
        //cout<<an<<' ';
        for(int i=2;i<=n;i++){
            //cout<<ans[i]<<' ';
            an^=(ans[i]*i*1ll);
        }
        //cout<<endl;
        write(an);
        printf("\n");
    }
    return 0;
}