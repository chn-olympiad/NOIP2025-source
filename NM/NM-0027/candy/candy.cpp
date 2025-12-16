#include<bits/stdc++.h>
using namespace std;

long long a[100010],b[100010],c[100010],d[100010];
bool is2[100010],is1[100010],is3=false;
long long ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    long long minc=1000000010,mini=0;
    for(long long i=0;i<n;i++){
        bool is33=false;
        cin>>a[i]>>b[i];
        c[i]=(a[i]+b[i])/2;
        if((a[i]+b[i])%2==0){
            is1[i]=true;
        }
        if(a[i]<b[i]){
            is33=true;
        }
        if(c[i]<minc){
            minc=c[i];

            is3=is33;
            mini=i;
        }
        else if(c[i]==minc){
                if(is1[i]==true&&is1[mini]==false){
                    minc=c[i];

                    is3=is33;
                    mini=i;
                }
                else if(is1[i]==is1[mini]&&is33){
                    if(a[i]<a[mini]){
                        minc=c[i];

                        is3=is33;
                        mini=i;
                    }
                }
        }
    }//find minc
    long long m1=m;
    //c out<<minc<<" "<<is1[mini]<<" "<<mini<<" ";
    for(long long i=0;i<n;i++){
        if(a[i]<minc&&mini!=i){
            m1-=a[i];
            is2[i]=true;
            ans++;
        }
        else if(a[i]==minc&&is1[i]==true&&is1[mini]==false&&mini!=i){
            m1-=a[i];
            is2[i]=true;
            ans++;
            //cout<<a[i]<<endl;
        }
    }//buy(1)<minc
    long long x=minc*2;
    if(!is1[mini]){
        x++;
    }
   ans+=(m1/x)*2;
   //cout<<m1<<" "<<x<<endl;
    long long m2=m1%x;
    //if(is3){

       // ans--;
       // m2+=b[mini];
        //is2[mini]=true;
       // cout<<m2<<endl;
    //}
   // cout<<m2<<endl;
    for(long long i=0;i<n;i++){
        if(is2[i]){
            d[i]=b[i];
        }
        else{
            d[i]=a[i];
        }
    }
    //cout<<ans<<endl;
    sort(d,d+n);
    for(long long i=0;i<n;i++){
        //cout<<d[i]<<" ";
    }
    for(long long i=0;i<n;i++){

       // cout<<d[i]<<" "<<i<<" "<<n<<endl;;
        if(m2>=d[i]){
            m2-=d[i];
            ans++;
            //cout<<d[i]<<" ";
        }
        else break;
    }
    cout<<ans;
}
