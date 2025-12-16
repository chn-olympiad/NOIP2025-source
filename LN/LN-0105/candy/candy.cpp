#include<bits/stdc++.h>
using namespace std;
long long n,m,arr[100002]={},minn=1000000001,sum=0,sca,b=0,sec;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        cin>>arr[i]>>sec;
        sca=arr[i]+sec;
        if(sca<minn){
            minn=sca;
        }
    }sort(arr+1,arr+n);
    for(long long i=1;i<=n;i+=2){
        if(arr[i]+arr[i+1]<=minn&&m-arr[i]-arr[i+1]>=0){
            m-=(arr[i]+arr[i+1]);
            sum+=2;
        }else if(m-arr[i]-arr[i+1]<0){
            if(m-arr[i]>=0){
                cout<<sum+1;
                b=1;
                break;
            }else{
                cout<<sum;
                b=1;
                break;
            }
        }else if(arr[i]+arr[i+1]>minn){
            sum+=(m/minn)*2;
            m=m%minn;
            while(m-arr[i]>=0){
                sum++;
                m-=arr[i];
            }cout<<sum;
            b=1;
            break;
        }
    }if(b==0){
       sum+=(m/minn)*2;
       m=m%minn;
       if(n%2==1&&m>=arr[n]){
           cout<<sum+1;
       }else{
           cout<<sum;
       }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
