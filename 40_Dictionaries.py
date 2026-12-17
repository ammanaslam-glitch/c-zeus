customer = {
    "name": "Amman Aslam",
    "age": 21,
    "is_verified": True
}
customer["name"] = "notamman"
#if can update any key outside the dictiionary by usiing square bracket
print(customer.get("name"))
#get method canbe used instead of square brackets
print(customer.get("brithdate", "Feb 22 2006"))
#can add new value and new key