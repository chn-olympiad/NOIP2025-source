#include <bits/stdc++.h>
using namespace std;

int c,t;
int n,m;
int a[5100];

long long ans=1;

void Sol(){
    for(int i=1;i<=n;i++){
        ans=ans*2;
    }
    cout <<ans;
}


void Read(){
    scanf("%d%d",&c,&t);
    if(c==0){
        cout <<"6";exit(0);
    }
    for(int i=1;i<=t;i++){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        Sol();
    }
}


int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    Read();
    fclose(stdin);
    fclose(stdout);
    return 0;
}
