import java.util.*;
class Solution {
    public List<Integer> majorityElement(int[] nums) {
        HashMap<Integer,Integer> map = new HashMap<>();
        List<Integer> list = new ArrayList<>();
        for(int i =0;i<nums.length;i++){
            Integer value = map.get(nums[i]);
            if(value!=null){
                value++;
            }
            else{
                value = 1;
            }
            map.put(nums[i],value);
        }
        for(int i:map.keySet()){
            if(map.get(i)>nums.length/3){
                list.add(i);
            }
        }
        return list;
    }
}