#include <bits/stdc++.h>
using namespace std;
struct A{
    long long int n,a;
    bool h=0;
}a[102700];
bool cmp1(A n,A a){
    return n.n<a.n;
}
bool cmp(A n,A a){
    return n.n+n.a<a.n+a.a;
}
int main(){
    //rp++
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long int m,n,hi=0,da=0;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i].n>>a[i].a;
    }
    sort(a,a+n,cmp);
    long long int nn=a[0].n,aa=a[0].a;
    long long int pz=nn+aa,ds1=111999999999999999;
    a[0].h=1;
    bool cf=0;
    sort(a,a+n,cmp1);
    int i=0;
    for(i=0;i<n-1;i+=2){
        if(a[i].n+a[i+1].n<=pz){
            da+=2;
            m-=a[i].n+a[i+1].n;
            if(a[i].h||a[i+1].h)cf=1;
        }
        else {
            break;
        }
    }
    ds1=a[i].n;
    if(cf&&m>=aa){
        da++;
        m-=aa;
    }
    da+=(m/pz)*2;
    m%=pz;
    int k=0;
    long long int l[102700];
    l[k]=nn;
    k++;
    l[k]=ds1;
    k++;
    for(int j=0;j<i+1;j++){
        if(!a[j].h){
            l[k]=a[j].a;
            k++;
        }
    }
    sort(l,l+k);
    for(int o=0;o<k;o++){
        if(m>=l[o]){
            da++;
            m-=l[o];
        }else break;
    }
    cout<<da;
    return 0;
}
