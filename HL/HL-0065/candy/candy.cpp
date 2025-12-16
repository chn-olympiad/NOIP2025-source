#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 int y[105000],x[105000],z[105000],n,m,a,b,c,ans;
int book[105000];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++) {
        scanf("%d%d",&x[i],&y[i]);
        z[i]=x[i]+y[i];
    }
    sort(x,x+n);
    sort(z,z+n);
    ans+=(m/z[0])*2;
    m%=z[0];
    for(int i=0;i<n-1;i++){
        if(x[i]+x[i+1]<z[0]&&!book[i]&&!book[i+1]){
            book[i]=1;
            book[i+1]=1;
            m+=z[0];
            m-=x[i]+x[i+1];
        }
    }
    
    ans+=(m/z[0])*2;
    m%=z[0];
    for(int i=0;i<n;i++){
        if(!book[i]){
            if(m>=x[i]){
                m-=x[i];
                ans++;
            }
        }
    }
    printf("%d",ans);
    fclose(stdin);
    fclose(stdout);
    return 0;
}
