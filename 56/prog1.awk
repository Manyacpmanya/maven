BEGIN{
count=0;
}
{
if($1=="d" && $3=="0")
count++;
}
END{
printf("The total number of packets dropped due to congestion : %d\n\n", count);
}
