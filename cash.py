from cs50 import get_float
change=0
coins=0
while change<=0:
    change = get_float("Change: ")

def reducer(valueToReduce):
    {
        while(change>=valueToReduce):
            change = round(change-valueToReduce,10)
            coins+=1
    }
