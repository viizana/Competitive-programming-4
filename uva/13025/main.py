from datetime import datetime

dstr = "2013-05-29"
parsed = datetime.strptime(dstr, "%Y-%m-%d")
print("May 29, 2013 " + parsed.strftime("%A"))
