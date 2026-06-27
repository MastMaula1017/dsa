//nums = [1,1,2,2,3]
// i=1,j=2    j    
//          i
//[1,2,2,2,3]
//   i j
//         j
int RemoveDup(vector<int> &arr)
{
    int i=0;
    for(int j=1;j<arr.size();j++)
    {
        if(arr[i]!=arr[j])
        {
            i++;
           arr[i]=arr[j]
           
        }
    }
    return i+1;
}