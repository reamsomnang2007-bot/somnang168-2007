import qrcode 

url_link = input("Enter the url_link: ")
file_name = input("Enter the file name: ")
file_name = f"{file_name}.png"

qr = qrcode.QRCode(border = 5, box_size = 10)
qr.add_data(url_link)
qr.make()

img = qr.make_image(fill_color = "black", back_color = "white")
img.save(file_name)
print(f"Qrcode saved as '{file_name}' is successfully!")