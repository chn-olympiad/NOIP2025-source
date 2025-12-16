#include<bits/stdc++.h>
using namespace std;
struct wzx{
int one;
int two;
}a[10000];
struct xi{
int one;
int two;
}b[10000];
bool cmp(wzx x,wzx y){
    return x.one+x.two<y.one+y.two;
}
bool amp(wzx xy,wzx yx){
    return xy.one<yx.one;
}
bool bmp(xi op,xi po){
    return op.one<po.one;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].one>>a[i].two;
    int num=0;
    int ans=2;
    for(int i=1;i<=n;i++){
        if(a[i].one!=a[i].two){
            ans=0;
            break;
        }
    }
    if(ans==2){
        sort(a+1,a+n+1,amp);
        for(int i=1;i<=11000;i++){
            if(m<a[1].one)break;
            m=m-a[1].one;
            num++;
        }
        cout<<num;
        return 0;
    }
    ans=1;
    for(int i=1;i<=n;i++){
        if(a[i].one<a[i].two){
            ans=0;
            break;
        }
    }
    if(ans==1){
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=11000;i++){
            if(m>=a[1].one+a[1].two){
                m=m-a[1].one-a[1].two;
                num=num+2;
            }
            else if(m>=a[1].one&&m<a[1].one+a[1].two){
                m=m-a[1].one;
                num++;
            }
            else if(m<a[1].one){
                break;
            }
        }
        cout<<num;
        return 0;
    }
    for(int i=1;i<=n;i++){
        b[i].one=a[i].one;
        b[i].two=a[i].two;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1,bmp);
    for(int i=1;i<=11000;i++){
        if(m>=a[1].one+a[1].two){
                num+=2;
                m=m-a[1].one-a[1].two;
        }
        else {
            for(int j=1;j<=n+1;j++){
                if(m<b[j].one||m<=0)break;
                m=m-b[j].one;
                num++;
            }
            break;
        }
    }
    cout<<num;
}
