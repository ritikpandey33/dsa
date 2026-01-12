from transformers import AutoModelForCausalLM, AutoTokenizer

model_id = "meta-llama/Meta-Llama-3-8B-Instruct"

# This will download the model and tokenizer into your Hugging Face cache
print("Downloading model...")
model = AutoModelForCausalLM.from_pretrained(model_id)
print("Model downloaded.")

print("Downloading tokenizer...")
tokenizer = AutoTokenizer.from_pretrained(model_id)
print("Tokenizer downloaded.")
