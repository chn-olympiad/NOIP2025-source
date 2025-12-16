#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
long long n,m,nmin,abmin=1e10,x;
struct c{
    int a,b,ab;
}ab[100005];
int cc(c a,c b){
    if(a.a!=b.a) return a.a<b.a;
    return a.ab>b.ab;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>ab[i].a>>ab[i].b;
        ab[i].ab=ab[i].a+ab[i].b;
    }
    sort(ab+1,ab+n+1,cc);
    for(int i=1;i<=n;i++){
        if(abmin>ab[i].ab){
            abmin=ab[i].ab;
            nmin=i;
        }else if(abmin==ab[i].ab){
            if(ab[nmin].a<ab[i].a){
                nmin=i;
            }
        }
    }
    for(int i=1;i<=n;i++){
        if(m%abmin-ab[i].a<0){
            if(m>=ab[i].a+ab[i+1].a&&ab[i].a+ab[i+1].a<=abmin){
                m-=ab[i].a+ab[i+1].a;
                x+=2;
                i++;
            }
        }
        else if(m>=ab[i].a&&ab[i].a*2<=abmin){
            m-=ab[i].a;
            x++;
        }
    }
    x+=m/abmin*2;
    m=m%abmin;
    cout<<x;
    return 0;
}
