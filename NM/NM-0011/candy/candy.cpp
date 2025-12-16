#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
ll n,m,go=-1,mon[N],cnt=0,al=0,minn,j,miny[N];
bool f=0;
struct node{
    ll x,y,sum;
    ll id;
}a[N];

inline ll read(){
    ll s=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-'){
            f=-1;
        }
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        s=s*10+ch-'0';
        ch=getchar();
    }
    return s*f;
}

inline void write(ll number){
    if(number<0){
        putchar('-');
        number=-number;
    }
    if(number>9){
        write(number/10);
    }
    putchar(number%10+'0');
}

bool cmp(node a,node b){
    return a.x<b.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
        a[i].sum=a[i].x+a[i].y;
        a[i].id=i;
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(i==1){
            minn=a[i].y;j=i;
        }
        else{
            if(a[i].sum<a[j].sum){
                minn=a[i].y;j=i;
            }
        }
        miny[i]=minn;
    }
    for(int i=1;i<=n;i++){
        if((i!=j&&f==0&&a[i].x>miny[i])||(i==j&&f==0&&a[i].x>=miny[i])){
            //cout<<miny[i]<<" miny"<<endl;
            go=i;f=1;
            if(go==1){
                mon[go]=a[go].sum-a[go].y;
            }
            else mon[go]=a[go].sum-mon[1];
            break;
        }
        else{
            mon[i]=a[i].x;
        }
    }
    if(f==0){
        go=n;
    }
    ll i=0;
    //cout<<go<<" go"<<endl;
    for(int i=1;i<=go;i++){
        al+=mon[i];
    }
/*
    for(int i=1;i<=go;i++){
        cout<<mon[i]<<" mon"<<endl;
    }
*/
    while(m>0){
        i++;
        if(i==1){
            m-=mon[1];
        }
        else{
            if(i%go==0)m-=mon[go];
            else m-=mon[i%go];
        }
        cnt++;
        //cout<<m<<" m"<<endl;
        //cout<<1<<endl;
    }
    if(m<0) cnt--;
    write(cnt);
    return 0;
}
