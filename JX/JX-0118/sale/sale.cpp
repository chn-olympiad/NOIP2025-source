#include<bits/stdc++.h>
using namespace std;
long long n,m,s,c;

long long x[100050],y[100050];
long long a[100050],b[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
        a[i]=(x[i]+y[i]);
        b[i]=a[i];
    }
    sort(a,a+n);
    for(int i=0;i<n;i++){
        if(b[i]==a[0]){
            s=i;
        }
    }
    for(int i=0;i<n;i++){
        if(i!=s&&x[i]*2<=a[0])
        {
            c++;
            m-=x[i];
        }
    }
    for(int i=0;i<n;i++){
        if(i==s){
            int k=m%a[0];
            c=c+(m/a[0])*2;
            m=m%a[0];
            if(m>=x[s]){
                c++;
                m-=x[s];
            }
        }
    }
    cout<<c<<endl;
    return 0;
}
//
#include<bits/stdc++.h>
using namespace std;
long long n,m,s,c;

long long x[100050],y[100050];
long long a[100050],b[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
        a[i]=(x[i]+y[i]);
        b[i]=a[i];
    }
    sort(a,a+n);
    for(int i=0;i<n;i++){
        if(b[i]==a[0]){
            s=i;
        }
    }
    for(int i=0;i<n;i++){
        if(i!=s&&x[i]*2<=a[0])
        {
            c++;
            m-=x[i];
        }
    }
    for(int i=0;i<n;i++){
        if(i==s){
            double k=m/a[0];
            c=c+(k*2);
            m=m%a[0];
            if(m>=x[s]){
                c++;
                m-=x[s];
            }
        }
    }
    cout<<c<<endl;
    return 0;
}
//
#include<bits/stdc++.h>
using namespace std;
long long n,m,s,c;

long long x[100050],y[100050];
long long a[100050],b[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
        a[i]=(x[i]+y[i]);
        b[i]=a[i];
    }
    sort(a,a+n);
    for(int i=0;i<n;i++){
        if(b[i]==a[0]){
            s=i;
        }
    }
    for(int i=0;i<n;i++){
        if(i!=s&&x[i]*2<=a[0])
        {
            c++;
            m-=x[i];
        }
    }
    for(int i=0;i<n;i++){
        if(i==s){
            double mm=m;
            double aa=a[0];
            double k=mm/aa;
            k*=2;
            c=c+(int)k;
            m=m%a[0];
            if(m>=x[s]){
                c++;
                m-=x[s];
            }
        }
    }
    cout<<c<<endl;
    return 0;
}
//
#include<bits/stdc++.h>
using namespace std;
long long n,m,s,c;

long long x[100050],y[100050];
long long a[100050],b[100050];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>x[i]>>y[i];
        a[i]=(x[i]+y[i]);
        b[i]=a[i];
    }
    sort(a,a+n);
    for(int i=0;i<n;i++){
        if(b[i]==a[0]){
            s=i;
        }
    }
    for(int i=0;i<n;i++){
        if(i!=s&&x[i]*2<=a[0])
        {
            c++;
            m-=x[i];
        }
    }
    while(true){
        long long t=1;
        if(t%2==1&&m>=x[s]){
            c++;
            m-=x[s];
        }
        else if(t%2==1&&m<x[s]) break;
        else if(t%2==0&&m>=y[s]){
            c++;
            m-=y[s];
        }
        else if(t%2==0&&m<y[s]) break;
        t++;
    }
    cout<<c<<endl;
    return 0;
}
