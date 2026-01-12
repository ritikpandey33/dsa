import zipfile
import os

# Folder to zip
source_folder = r"C:\Users\Ritik's pc\.cache\huggingface\hub\models--meta-llama--Meta-Llama-3-8B-Instruct"
# Output zip path (change if you want to save elsewhere)
output_zip = r"C:\Users\Ritik's pc\Desktop\llama3_model.zip"

with zipfile.ZipFile(output_zip, 'w', zipfile.ZIP_DEFLATED) as zipf:
    for root, dirs, files in os.walk(source_folder):
        for file in files:
            file_path = os.path.join(root, file)
            arcname = os.path.relpath(file_path, start=source_folder)
            zipf.write(file_path, arcname)

print("✅ Model zipped successfully!")
print(f"📦 Saved at: {output_zip}")
