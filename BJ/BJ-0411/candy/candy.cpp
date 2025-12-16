#include <bits/stdc++.h>
using namespace std;
long long a[100007][4];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    priority_queue <long long,vector<long long>,greater<long long>> p1;
    long long n,m;
    long long ans = 0;
    long long max_ = 0;
    long long min1_ = 0;
    long long min2_ = 0;
    long long temp = 0;
    cin>>n>>m;
    long long pos = 0;
    for(int i=0;i<n;i++){
        cin>>a[i][0]>>a[i][1];
        a[i][2] = a[i][0] + a[i][1]; 
        a[i][3] = abs(a[i][0]-a[i][1]);
        p1.push(a[i][0]*100000000000000+a[i][1]*100000+i);
    }
    min1_ = a[0][2];
    min2_ = a[0][3];
    for(int i=0;i<n;i++){
        if(a[i][2]<min1_){
            min1_ = a[i][2];
            min2_ = a[i][3];
            pos = i;
        }
        else if(a[i][2]==min1_){
            if(a[i][3]<=min2_){
                min2_ = a[i][3];
            }
        }
    }
    long long q = 100000000200001;
    long long loc = 1;
    q = p1.top();
    while((q/100000000000000<(q%100000000000000)/100000)&&(q/100000000000000<=(min1_/2))){
        ans ++;
        m -= q/100000000000000;
        if (q/10000000000000>max_){
            max_ = q/100000000000000;
        }
        loc = q%100000;
        temp = a[loc][0];
        a[loc][0] = a[loc][1];
        a[loc][1] = temp;
        q = (q/100000000000000*100000)+(q%1000000000000000/100000*100000000000000)+(q%100000);
        p1.pop();
        p1.push(q);
        q = p1.top();
    }
    long long k1 = a[pos][0];
    long long k2 = a[pos][1];
    ans += 2*(m/(k1+k2));
    m=m%(k1+k2);
    if((m-k1)>=0){
        m -= k1;
        ans ++;
    }
    else if ((m-k1)<0){
        if(m+max_>=k1+k2){
            ans ++;
        }
    }
    cout<<ans;
    return 0;
}