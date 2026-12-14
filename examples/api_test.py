import json
import urllib.request

OLLAMA_ENDPOINT = "http://localhost:11434/api/generate"

def query_onyma(prompt_text):
    payload = {
        "model": "onyma001",
        "prompt": prompt_text,
        "stream": False,
    }

    data = json.dumps(payload).encode("utf-8")
    req = urllib.request.Request(
        OLLAMA_ENDPOINT,
        data=data,
        headers={"Content-Type": "application/json"},
    )

    try:
        with urllib.request.urlopen(req) as response:
            result = json.loads(response.read().decode("utf-8"))
            return result.get("response", "")
    except Exception as e:
        return f"Connection error: {e}. Ensure Ollama is running locally."

if __name__ == "__main__":
    sensor_prompt = (
        "Sensor Alert: Soil moisture dropped to 12% in sector 4. "
        "Local stream level is critically low. "
        "Evaluate irrigation priority under Code 001."
    )

    print("Sending telemetry to onYma 001...\n")
    reply = query_onyma(sensor_prompt)
    print("Response:\n", reply)
