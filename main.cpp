#include <iostream>
#include <vector>
using namespace std;
long long num=0;
void merge(vector<int> &vec, int l1, int r1, int l2, int r2){
    int i=l1, j=l2, k=0;
    vector<int> temp(r1+r2-l1-l2+2);
    while(i<=r1 && j<=r2) {
        if(vec[i]<vec[j]) {temp[k++]=vec[i++];}
        else {temp[k++]=vec[j++];num+=(r1-i+1);}
    }
    if(i>r1){
        while(j<=r2){temp[k++]=vec[j++];}
    }else{
        while(i<=r1){temp[k++]=vec[i++];}
    }
    for(int p=0;p<k;p++) {
        vec[l1+p]=temp[p];
    }
}

void mergesort(vector<int> &vec, int left, int right){
    if(left<right){
        int mid = left+right>>1;
        mergesort(vec, left, mid);
        mergesort(vec, mid+1, right);
        merge(vec, left, mid, mid+1, right);
    }
}
int main(){
    int nn;
    cin>>nn;
    vector<int> a(nn);
    for(int i=0;i<nn;i++) {
        cin>>a[i];
    }
    mergesort(a, 0, nn-1);
    cout<<num<<'\n';
    return 0;
}